// ==============================================================
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2019.2 (64-bit)
// Copyright 1986-2019 Xilinx, Inc. All Rights Reserved.
// ==============================================================
/***************************** Include Files *********************************/
#include "xpipeline_top.h"

/************************** Function Implementation *************************/
#ifndef __linux__
int XPipeline_top_CfgInitialize(XPipeline_top *InstancePtr, XPipeline_top_Config *ConfigPtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(ConfigPtr != NULL);

    InstancePtr->Ctrl_BaseAddress = ConfigPtr->Ctrl_BaseAddress;
    InstancePtr->IsReady = XIL_COMPONENT_IS_READY;

    return XST_SUCCESS;
}
#endif

void XPipeline_top_Start(XPipeline_top *InstancePtr) {
    u32 Data;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XPipeline_top_ReadReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_AP_CTRL) & 0x80;
    XPipeline_top_WriteReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_AP_CTRL, Data | 0x01);
}

u32 XPipeline_top_IsDone(XPipeline_top *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XPipeline_top_ReadReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_AP_CTRL);
    return (Data >> 1) & 0x1;
}

u32 XPipeline_top_IsIdle(XPipeline_top *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XPipeline_top_ReadReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_AP_CTRL);
    return (Data >> 2) & 0x1;
}

u32 XPipeline_top_IsReady(XPipeline_top *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XPipeline_top_ReadReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_AP_CTRL);
    // check ap_start to see if the pcore is ready for next input
    return !(Data & 0x1);
}

void XPipeline_top_EnableAutoRestart(XPipeline_top *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XPipeline_top_WriteReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_AP_CTRL, 0x80);
}

void XPipeline_top_DisableAutoRestart(XPipeline_top *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XPipeline_top_WriteReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_AP_CTRL, 0);
}

void XPipeline_top_InterruptGlobalEnable(XPipeline_top *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XPipeline_top_WriteReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_GIE, 1);
}

void XPipeline_top_InterruptGlobalDisable(XPipeline_top *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XPipeline_top_WriteReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_GIE, 0);
}

void XPipeline_top_InterruptEnable(XPipeline_top *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XPipeline_top_ReadReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_IER);
    XPipeline_top_WriteReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_IER, Register | Mask);
}

void XPipeline_top_InterruptDisable(XPipeline_top *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XPipeline_top_ReadReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_IER);
    XPipeline_top_WriteReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_IER, Register & (~Mask));
}

void XPipeline_top_InterruptClear(XPipeline_top *InstancePtr, u32 Mask) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XPipeline_top_WriteReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_ISR, Mask);
}

u32 XPipeline_top_InterruptGetEnabled(XPipeline_top *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    return XPipeline_top_ReadReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_IER);
}

u32 XPipeline_top_InterruptGetStatus(XPipeline_top *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    return XPipeline_top_ReadReg(InstancePtr->Ctrl_BaseAddress, XPIPELINE_TOP_CTRL_ADDR_ISR);
}

