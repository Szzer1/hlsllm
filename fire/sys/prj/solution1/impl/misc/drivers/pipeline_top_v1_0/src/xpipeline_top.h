// ==============================================================
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2019.2 (64-bit)
// Copyright 1986-2019 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef XPIPELINE_TOP_H
#define XPIPELINE_TOP_H

#ifdef __cplusplus
extern "C" {
#endif

/***************************** Include Files *********************************/
#ifndef __linux__
#include "xil_types.h"
#include "xil_assert.h"
#include "xstatus.h"
#include "xil_io.h"
#else
#include <stdint.h>
#include <assert.h>
#include <dirent.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <unistd.h>
#include <stddef.h>
#endif
#include "xpipeline_top_hw.h"

/**************************** Type Definitions ******************************/
#ifdef __linux__
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
#else
typedef struct {
    u16 DeviceId;
    u32 Ctrl_BaseAddress;
} XPipeline_top_Config;
#endif

typedef struct {
    u32 Ctrl_BaseAddress;
    u32 IsReady;
} XPipeline_top;

/***************** Macros (Inline Functions) Definitions *********************/
#ifndef __linux__
#define XPipeline_top_WriteReg(BaseAddress, RegOffset, Data) \
    Xil_Out32((BaseAddress) + (RegOffset), (u32)(Data))
#define XPipeline_top_ReadReg(BaseAddress, RegOffset) \
    Xil_In32((BaseAddress) + (RegOffset))
#else
#define XPipeline_top_WriteReg(BaseAddress, RegOffset, Data) \
    *(volatile u32*)((BaseAddress) + (RegOffset)) = (u32)(Data)
#define XPipeline_top_ReadReg(BaseAddress, RegOffset) \
    *(volatile u32*)((BaseAddress) + (RegOffset))

#define Xil_AssertVoid(expr)    assert(expr)
#define Xil_AssertNonvoid(expr) assert(expr)

#define XST_SUCCESS             0
#define XST_DEVICE_NOT_FOUND    2
#define XST_OPEN_DEVICE_FAILED  3
#define XIL_COMPONENT_IS_READY  1
#endif

/************************** Function Prototypes *****************************/
#ifndef __linux__
int XPipeline_top_Initialize(XPipeline_top *InstancePtr, u16 DeviceId);
XPipeline_top_Config* XPipeline_top_LookupConfig(u16 DeviceId);
int XPipeline_top_CfgInitialize(XPipeline_top *InstancePtr, XPipeline_top_Config *ConfigPtr);
#else
int XPipeline_top_Initialize(XPipeline_top *InstancePtr, const char* InstanceName);
int XPipeline_top_Release(XPipeline_top *InstancePtr);
#endif

void XPipeline_top_Start(XPipeline_top *InstancePtr);
u32 XPipeline_top_IsDone(XPipeline_top *InstancePtr);
u32 XPipeline_top_IsIdle(XPipeline_top *InstancePtr);
u32 XPipeline_top_IsReady(XPipeline_top *InstancePtr);
void XPipeline_top_EnableAutoRestart(XPipeline_top *InstancePtr);
void XPipeline_top_DisableAutoRestart(XPipeline_top *InstancePtr);


void XPipeline_top_InterruptGlobalEnable(XPipeline_top *InstancePtr);
void XPipeline_top_InterruptGlobalDisable(XPipeline_top *InstancePtr);
void XPipeline_top_InterruptEnable(XPipeline_top *InstancePtr, u32 Mask);
void XPipeline_top_InterruptDisable(XPipeline_top *InstancePtr, u32 Mask);
void XPipeline_top_InterruptClear(XPipeline_top *InstancePtr, u32 Mask);
u32 XPipeline_top_InterruptGetEnabled(XPipeline_top *InstancePtr);
u32 XPipeline_top_InterruptGetStatus(XPipeline_top *InstancePtr);

#ifdef __cplusplus
}
#endif

#endif
