// ==============================================================
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2019.2 (64-bit)
// Copyright 1986-2019 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __linux__

#include "xstatus.h"
#include "xparameters.h"
#include "xpipeline_top.h"

extern XPipeline_top_Config XPipeline_top_ConfigTable[];

XPipeline_top_Config *XPipeline_top_LookupConfig(u16 DeviceId) {
	XPipeline_top_Config *ConfigPtr = NULL;

	int Index;

	for (Index = 0; Index < XPAR_XPIPELINE_TOP_NUM_INSTANCES; Index++) {
		if (XPipeline_top_ConfigTable[Index].DeviceId == DeviceId) {
			ConfigPtr = &XPipeline_top_ConfigTable[Index];
			break;
		}
	}

	return ConfigPtr;
}

int XPipeline_top_Initialize(XPipeline_top *InstancePtr, u16 DeviceId) {
	XPipeline_top_Config *ConfigPtr;

	Xil_AssertNonvoid(InstancePtr != NULL);

	ConfigPtr = XPipeline_top_LookupConfig(DeviceId);
	if (ConfigPtr == NULL) {
		InstancePtr->IsReady = 0;
		return (XST_DEVICE_NOT_FOUND);
	}

	return XPipeline_top_CfgInitialize(InstancePtr, ConfigPtr);
}

#endif

