set moduleName expand_conv1
set isTopModule 0
set isTaskLevelControl 1
set isCombinational 0
set isDatapathOnly 0
set isFreeRunPipelineModule 0
set isPipelined 0
set pipeline_type none
set FunctionProtocol ap_ctrl_hs
set isOneStateSeq 0
set ProfileFlag 0
set StallSigGenFlag 0
set isEnableWaveformDebug 1
set C_modelName {expand_conv1}
set C_modelType { void 0 }
set C_modelArgList {
	{ in_stream_V float 32 regular {fifo 0 volatile }  }
	{ out_stream_V float 32 regular {fifo 1 volatile }  }
}
set C_modelArgMapList {[ 
	{ "Name" : "in_stream_V", "interface" : "fifo", "bitwidth" : 32, "direction" : "READONLY"} , 
 	{ "Name" : "out_stream_V", "interface" : "fifo", "bitwidth" : 32, "direction" : "WRITEONLY"} ]}
# RTL Port declarations: 
set portNum 16
set portList { 
	{ ap_clk sc_in sc_logic 1 clock -1 } 
	{ ap_rst sc_in sc_logic 1 reset -1 active_high_sync } 
	{ ap_start sc_in sc_logic 1 start -1 } 
	{ start_full_n sc_in sc_logic 1 signal -1 } 
	{ ap_done sc_out sc_logic 1 predone -1 } 
	{ ap_continue sc_in sc_logic 1 continue -1 } 
	{ ap_idle sc_out sc_logic 1 done -1 } 
	{ ap_ready sc_out sc_logic 1 ready -1 } 
	{ start_out sc_out sc_logic 1 signal -1 } 
	{ start_write sc_out sc_logic 1 signal -1 } 
	{ in_stream_V_dout sc_in sc_lv 32 signal 0 } 
	{ in_stream_V_empty_n sc_in sc_logic 1 signal 0 } 
	{ in_stream_V_read sc_out sc_logic 1 signal 0 } 
	{ out_stream_V_din sc_out sc_lv 32 signal 1 } 
	{ out_stream_V_full_n sc_in sc_logic 1 signal 1 } 
	{ out_stream_V_write sc_out sc_logic 1 signal 1 } 
}
set NewPortList {[ 
	{ "name": "ap_clk", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "clock", "bundle":{"name": "ap_clk", "role": "default" }} , 
 	{ "name": "ap_rst", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "reset", "bundle":{"name": "ap_rst", "role": "default" }} , 
 	{ "name": "ap_start", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "start", "bundle":{"name": "ap_start", "role": "default" }} , 
 	{ "name": "start_full_n", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "start_full_n", "role": "default" }} , 
 	{ "name": "ap_done", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "predone", "bundle":{"name": "ap_done", "role": "default" }} , 
 	{ "name": "ap_continue", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "continue", "bundle":{"name": "ap_continue", "role": "default" }} , 
 	{ "name": "ap_idle", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "done", "bundle":{"name": "ap_idle", "role": "default" }} , 
 	{ "name": "ap_ready", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "ready", "bundle":{"name": "ap_ready", "role": "default" }} , 
 	{ "name": "start_out", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "start_out", "role": "default" }} , 
 	{ "name": "start_write", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "start_write", "role": "default" }} , 
 	{ "name": "in_stream_V_dout", "direction": "in", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "in_stream_V", "role": "dout" }} , 
 	{ "name": "in_stream_V_empty_n", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "in_stream_V", "role": "empty_n" }} , 
 	{ "name": "in_stream_V_read", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "in_stream_V", "role": "read" }} , 
 	{ "name": "out_stream_V_din", "direction": "out", "datatype": "sc_lv", "bitwidth":32, "type": "signal", "bundle":{"name": "out_stream_V", "role": "din" }} , 
 	{ "name": "out_stream_V_full_n", "direction": "in", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "out_stream_V", "role": "full_n" }} , 
 	{ "name": "out_stream_V_write", "direction": "out", "datatype": "sc_logic", "bitwidth":1, "type": "signal", "bundle":{"name": "out_stream_V", "role": "write" }}  ]}

set RtlHierarchyInfo {[
	{"ID" : "0", "Level" : "0", "Path" : "`AUTOTB_DUT_INST", "Parent" : "", "Child" : ["1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12", "13", "14", "15", "16", "17", "18", "19", "20", "21", "22", "23", "24", "25", "26", "27", "28", "29", "30", "31", "32", "33", "34", "35", "36", "37", "38", "39", "40", "41", "42", "43", "44", "45", "46", "47", "48", "49", "50", "51", "52", "53", "54", "55", "56", "57", "58", "59", "60", "61", "62", "63", "64", "65", "66", "67", "68", "69", "70", "71", "72", "73", "74", "75", "76", "77", "78", "79", "80", "81", "82", "83", "84", "85", "86", "87", "88", "89", "90", "91", "92", "93", "94", "95", "96", "97", "98", "99", "100", "101", "102", "103", "104", "105", "106", "107", "108", "109", "110", "111", "112", "113", "114", "115", "116", "117", "118", "119", "120", "121", "122", "123", "124", "125", "126", "127", "128", "129", "130", "131", "132", "133", "134", "135", "136", "137", "138", "139", "140", "141", "142", "143", "144", "145", "146", "147", "148", "149", "150", "151", "152", "153", "154", "155", "156", "157", "158", "159", "160", "161", "162", "163", "164", "165", "166", "167", "168", "169", "170", "171", "172", "173", "174", "175", "176", "177", "178", "179", "180", "181", "182", "183", "184", "185", "186", "187", "188", "189", "190", "191", "192", "193", "194", "195"],
		"CDFG" : "expand_conv1",
		"Protocol" : "ap_ctrl_hs",
		"ControlExist" : "1", "ap_start" : "1", "ap_ready" : "1", "ap_done" : "1", "ap_continue" : "1", "ap_idle" : "1",
		"Pipeline" : "None", "UnalignedPipeline" : "0", "RewindPipeline" : "0", "ProcessNetwork" : "0",
		"II" : "0",
		"VariableLatency" : "1", "ExactLatency" : "-1", "EstimateLatencyMin" : "224550", "EstimateLatencyMax" : "224550",
		"Combinational" : "0",
		"Datapath" : "0",
		"ClockEnable" : "0",
		"HasSubDataflow" : "0",
		"InDataflowNetwork" : "1",
		"HasNonBlockingOperation" : "0",
		"Port" : [
			{"Name" : "in_stream_V", "Type" : "Fifo", "Direction" : "I", "DependentProc" : "0", "DependentChan" : "0",
				"BlockSignal" : [
					{"Name" : "in_stream_V_blk_n", "Type" : "RtlSignal"}]},
			{"Name" : "out_stream_V", "Type" : "Fifo", "Direction" : "O", "DependentProc" : "0", "DependentChan" : "0",
				"BlockSignal" : [
					{"Name" : "out_stream_V_blk_n", "Type" : "RtlSignal"}]},
			{"Name" : "out_buf_2_0", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_1", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_2", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_3", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_4", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_5", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_6", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_7", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_8", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_9", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_10", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_11", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_12", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_13", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_14", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_15", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_16", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_17", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_18", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_19", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_20", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_21", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_22", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_23", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_24", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_25", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_26", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_27", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_28", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_29", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_30", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "out_buf_2_31", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_0", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_1", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_2", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_3", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_4", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_5", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_6", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_7", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_8", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_9", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_10", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_11", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_12", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_13", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_14", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_15", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_16", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_17", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_18", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_19", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_20", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_21", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_22", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_23", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_24", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_25", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_26", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_27", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_28", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_29", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_30", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "acc_2_31", "Type" : "Memory", "Direction" : "IO"},
			{"Name" : "expand1_weight_0_0_0", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_1_0_0", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_2_0_0", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_3_0_0", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_4_0_0", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_5_0_0", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_6_0_0", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_7_0_0", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_8_0_0", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_9_0_0", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_10_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_11_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_12_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_13_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_14_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_15_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_16_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_17_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_18_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_19_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_20_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_21_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_22_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_23_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_24_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_25_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_26_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_27_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_28_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_29_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_30_0_s", "Type" : "Memory", "Direction" : "I"},
			{"Name" : "expand1_weight_31_0_s", "Type" : "Memory", "Direction" : "I"}]},
	{"ID" : "1", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_0_U", "Parent" : "0"},
	{"ID" : "2", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_1_U", "Parent" : "0"},
	{"ID" : "3", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_2_U", "Parent" : "0"},
	{"ID" : "4", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_3_U", "Parent" : "0"},
	{"ID" : "5", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_4_U", "Parent" : "0"},
	{"ID" : "6", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_5_U", "Parent" : "0"},
	{"ID" : "7", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_6_U", "Parent" : "0"},
	{"ID" : "8", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_7_U", "Parent" : "0"},
	{"ID" : "9", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_8_U", "Parent" : "0"},
	{"ID" : "10", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_9_U", "Parent" : "0"},
	{"ID" : "11", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_10_U", "Parent" : "0"},
	{"ID" : "12", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_11_U", "Parent" : "0"},
	{"ID" : "13", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_12_U", "Parent" : "0"},
	{"ID" : "14", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_13_U", "Parent" : "0"},
	{"ID" : "15", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_14_U", "Parent" : "0"},
	{"ID" : "16", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_15_U", "Parent" : "0"},
	{"ID" : "17", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_16_U", "Parent" : "0"},
	{"ID" : "18", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_17_U", "Parent" : "0"},
	{"ID" : "19", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_18_U", "Parent" : "0"},
	{"ID" : "20", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_19_U", "Parent" : "0"},
	{"ID" : "21", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_20_U", "Parent" : "0"},
	{"ID" : "22", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_21_U", "Parent" : "0"},
	{"ID" : "23", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_22_U", "Parent" : "0"},
	{"ID" : "24", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_23_U", "Parent" : "0"},
	{"ID" : "25", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_24_U", "Parent" : "0"},
	{"ID" : "26", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_25_U", "Parent" : "0"},
	{"ID" : "27", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_26_U", "Parent" : "0"},
	{"ID" : "28", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_27_U", "Parent" : "0"},
	{"ID" : "29", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_28_U", "Parent" : "0"},
	{"ID" : "30", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_29_U", "Parent" : "0"},
	{"ID" : "31", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_30_U", "Parent" : "0"},
	{"ID" : "32", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.out_buf_2_31_U", "Parent" : "0"},
	{"ID" : "33", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_0_U", "Parent" : "0"},
	{"ID" : "34", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_1_U", "Parent" : "0"},
	{"ID" : "35", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_2_U", "Parent" : "0"},
	{"ID" : "36", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_3_U", "Parent" : "0"},
	{"ID" : "37", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_4_U", "Parent" : "0"},
	{"ID" : "38", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_5_U", "Parent" : "0"},
	{"ID" : "39", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_6_U", "Parent" : "0"},
	{"ID" : "40", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_7_U", "Parent" : "0"},
	{"ID" : "41", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_8_U", "Parent" : "0"},
	{"ID" : "42", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_9_U", "Parent" : "0"},
	{"ID" : "43", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_10_U", "Parent" : "0"},
	{"ID" : "44", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_11_U", "Parent" : "0"},
	{"ID" : "45", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_12_U", "Parent" : "0"},
	{"ID" : "46", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_13_U", "Parent" : "0"},
	{"ID" : "47", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_14_U", "Parent" : "0"},
	{"ID" : "48", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_15_U", "Parent" : "0"},
	{"ID" : "49", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_16_U", "Parent" : "0"},
	{"ID" : "50", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_17_U", "Parent" : "0"},
	{"ID" : "51", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_18_U", "Parent" : "0"},
	{"ID" : "52", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_19_U", "Parent" : "0"},
	{"ID" : "53", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_20_U", "Parent" : "0"},
	{"ID" : "54", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_21_U", "Parent" : "0"},
	{"ID" : "55", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_22_U", "Parent" : "0"},
	{"ID" : "56", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_23_U", "Parent" : "0"},
	{"ID" : "57", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_24_U", "Parent" : "0"},
	{"ID" : "58", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_25_U", "Parent" : "0"},
	{"ID" : "59", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_26_U", "Parent" : "0"},
	{"ID" : "60", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_27_U", "Parent" : "0"},
	{"ID" : "61", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_28_U", "Parent" : "0"},
	{"ID" : "62", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_29_U", "Parent" : "0"},
	{"ID" : "63", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_30_U", "Parent" : "0"},
	{"ID" : "64", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.acc_2_31_U", "Parent" : "0"},
	{"ID" : "65", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_0_0_0_U", "Parent" : "0"},
	{"ID" : "66", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_1_0_0_U", "Parent" : "0"},
	{"ID" : "67", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_2_0_0_U", "Parent" : "0"},
	{"ID" : "68", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_3_0_0_U", "Parent" : "0"},
	{"ID" : "69", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_4_0_0_U", "Parent" : "0"},
	{"ID" : "70", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_5_0_0_U", "Parent" : "0"},
	{"ID" : "71", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_6_0_0_U", "Parent" : "0"},
	{"ID" : "72", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_7_0_0_U", "Parent" : "0"},
	{"ID" : "73", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_8_0_0_U", "Parent" : "0"},
	{"ID" : "74", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_9_0_0_U", "Parent" : "0"},
	{"ID" : "75", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_10_0_s_U", "Parent" : "0"},
	{"ID" : "76", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_11_0_s_U", "Parent" : "0"},
	{"ID" : "77", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_12_0_s_U", "Parent" : "0"},
	{"ID" : "78", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_13_0_s_U", "Parent" : "0"},
	{"ID" : "79", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_14_0_s_U", "Parent" : "0"},
	{"ID" : "80", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_15_0_s_U", "Parent" : "0"},
	{"ID" : "81", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_16_0_s_U", "Parent" : "0"},
	{"ID" : "82", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_17_0_s_U", "Parent" : "0"},
	{"ID" : "83", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_18_0_s_U", "Parent" : "0"},
	{"ID" : "84", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_19_0_s_U", "Parent" : "0"},
	{"ID" : "85", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_20_0_s_U", "Parent" : "0"},
	{"ID" : "86", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_21_0_s_U", "Parent" : "0"},
	{"ID" : "87", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_22_0_s_U", "Parent" : "0"},
	{"ID" : "88", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_23_0_s_U", "Parent" : "0"},
	{"ID" : "89", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_24_0_s_U", "Parent" : "0"},
	{"ID" : "90", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_25_0_s_U", "Parent" : "0"},
	{"ID" : "91", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_26_0_s_U", "Parent" : "0"},
	{"ID" : "92", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_27_0_s_U", "Parent" : "0"},
	{"ID" : "93", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_28_0_s_U", "Parent" : "0"},
	{"ID" : "94", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_29_0_s_U", "Parent" : "0"},
	{"ID" : "95", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_30_0_s_U", "Parent" : "0"},
	{"ID" : "96", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.expand1_weight_31_0_s_U", "Parent" : "0"},
	{"ID" : "97", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U88", "Parent" : "0"},
	{"ID" : "98", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U89", "Parent" : "0"},
	{"ID" : "99", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U90", "Parent" : "0"},
	{"ID" : "100", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U91", "Parent" : "0"},
	{"ID" : "101", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U92", "Parent" : "0"},
	{"ID" : "102", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U93", "Parent" : "0"},
	{"ID" : "103", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U94", "Parent" : "0"},
	{"ID" : "104", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U95", "Parent" : "0"},
	{"ID" : "105", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U96", "Parent" : "0"},
	{"ID" : "106", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U97", "Parent" : "0"},
	{"ID" : "107", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U98", "Parent" : "0"},
	{"ID" : "108", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U99", "Parent" : "0"},
	{"ID" : "109", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U100", "Parent" : "0"},
	{"ID" : "110", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U101", "Parent" : "0"},
	{"ID" : "111", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U102", "Parent" : "0"},
	{"ID" : "112", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U103", "Parent" : "0"},
	{"ID" : "113", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U104", "Parent" : "0"},
	{"ID" : "114", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U105", "Parent" : "0"},
	{"ID" : "115", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U106", "Parent" : "0"},
	{"ID" : "116", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U107", "Parent" : "0"},
	{"ID" : "117", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U108", "Parent" : "0"},
	{"ID" : "118", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U109", "Parent" : "0"},
	{"ID" : "119", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U110", "Parent" : "0"},
	{"ID" : "120", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U111", "Parent" : "0"},
	{"ID" : "121", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U112", "Parent" : "0"},
	{"ID" : "122", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U113", "Parent" : "0"},
	{"ID" : "123", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U114", "Parent" : "0"},
	{"ID" : "124", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U115", "Parent" : "0"},
	{"ID" : "125", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U116", "Parent" : "0"},
	{"ID" : "126", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U117", "Parent" : "0"},
	{"ID" : "127", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U118", "Parent" : "0"},
	{"ID" : "128", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U119", "Parent" : "0"},
	{"ID" : "129", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U120", "Parent" : "0"},
	{"ID" : "130", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U121", "Parent" : "0"},
	{"ID" : "131", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U122", "Parent" : "0"},
	{"ID" : "132", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U123", "Parent" : "0"},
	{"ID" : "133", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U124", "Parent" : "0"},
	{"ID" : "134", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U125", "Parent" : "0"},
	{"ID" : "135", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U126", "Parent" : "0"},
	{"ID" : "136", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U127", "Parent" : "0"},
	{"ID" : "137", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U128", "Parent" : "0"},
	{"ID" : "138", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U129", "Parent" : "0"},
	{"ID" : "139", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U130", "Parent" : "0"},
	{"ID" : "140", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U131", "Parent" : "0"},
	{"ID" : "141", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U132", "Parent" : "0"},
	{"ID" : "142", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U133", "Parent" : "0"},
	{"ID" : "143", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U134", "Parent" : "0"},
	{"ID" : "144", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U135", "Parent" : "0"},
	{"ID" : "145", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U136", "Parent" : "0"},
	{"ID" : "146", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U137", "Parent" : "0"},
	{"ID" : "147", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U138", "Parent" : "0"},
	{"ID" : "148", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U139", "Parent" : "0"},
	{"ID" : "149", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U140", "Parent" : "0"},
	{"ID" : "150", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U141", "Parent" : "0"},
	{"ID" : "151", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U142", "Parent" : "0"},
	{"ID" : "152", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U143", "Parent" : "0"},
	{"ID" : "153", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U144", "Parent" : "0"},
	{"ID" : "154", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U145", "Parent" : "0"},
	{"ID" : "155", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U146", "Parent" : "0"},
	{"ID" : "156", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U147", "Parent" : "0"},
	{"ID" : "157", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U148", "Parent" : "0"},
	{"ID" : "158", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U149", "Parent" : "0"},
	{"ID" : "159", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U150", "Parent" : "0"},
	{"ID" : "160", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_faddrcU_U151", "Parent" : "0"},
	{"ID" : "161", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U152", "Parent" : "0"},
	{"ID" : "162", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U153", "Parent" : "0"},
	{"ID" : "163", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U154", "Parent" : "0"},
	{"ID" : "164", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U155", "Parent" : "0"},
	{"ID" : "165", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U156", "Parent" : "0"},
	{"ID" : "166", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U157", "Parent" : "0"},
	{"ID" : "167", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U158", "Parent" : "0"},
	{"ID" : "168", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U159", "Parent" : "0"},
	{"ID" : "169", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U160", "Parent" : "0"},
	{"ID" : "170", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U161", "Parent" : "0"},
	{"ID" : "171", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U162", "Parent" : "0"},
	{"ID" : "172", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U163", "Parent" : "0"},
	{"ID" : "173", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U164", "Parent" : "0"},
	{"ID" : "174", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U165", "Parent" : "0"},
	{"ID" : "175", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U166", "Parent" : "0"},
	{"ID" : "176", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U167", "Parent" : "0"},
	{"ID" : "177", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U168", "Parent" : "0"},
	{"ID" : "178", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U169", "Parent" : "0"},
	{"ID" : "179", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U170", "Parent" : "0"},
	{"ID" : "180", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U171", "Parent" : "0"},
	{"ID" : "181", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U172", "Parent" : "0"},
	{"ID" : "182", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U173", "Parent" : "0"},
	{"ID" : "183", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U174", "Parent" : "0"},
	{"ID" : "184", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U175", "Parent" : "0"},
	{"ID" : "185", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U176", "Parent" : "0"},
	{"ID" : "186", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U177", "Parent" : "0"},
	{"ID" : "187", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U178", "Parent" : "0"},
	{"ID" : "188", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U179", "Parent" : "0"},
	{"ID" : "189", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U180", "Parent" : "0"},
	{"ID" : "190", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U181", "Parent" : "0"},
	{"ID" : "191", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U182", "Parent" : "0"},
	{"ID" : "192", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_fmulsc4_U183", "Parent" : "0"},
	{"ID" : "193", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_mux_tde_U184", "Parent" : "0"},
	{"ID" : "194", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_mux_tde_U185", "Parent" : "0"},
	{"ID" : "195", "Level" : "1", "Path" : "`AUTOTB_DUT_INST.pipeline_top_mux_tde_U186", "Parent" : "0"}]}


set ArgLastReadFirstWriteLatency {
	expand_conv1 {
		in_stream_V {Type I LastRead 5 FirstWrite -1}
		out_stream_V {Type O LastRead -1 FirstWrite 6}
		out_buf_2_0 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_1 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_2 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_3 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_4 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_5 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_6 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_7 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_8 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_9 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_10 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_11 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_12 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_13 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_14 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_15 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_16 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_17 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_18 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_19 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_20 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_21 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_22 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_23 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_24 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_25 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_26 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_27 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_28 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_29 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_30 {Type IO LastRead -1 FirstWrite -1}
		out_buf_2_31 {Type IO LastRead -1 FirstWrite -1}
		acc_2_0 {Type IO LastRead -1 FirstWrite -1}
		acc_2_1 {Type IO LastRead -1 FirstWrite -1}
		acc_2_2 {Type IO LastRead -1 FirstWrite -1}
		acc_2_3 {Type IO LastRead -1 FirstWrite -1}
		acc_2_4 {Type IO LastRead -1 FirstWrite -1}
		acc_2_5 {Type IO LastRead -1 FirstWrite -1}
		acc_2_6 {Type IO LastRead -1 FirstWrite -1}
		acc_2_7 {Type IO LastRead -1 FirstWrite -1}
		acc_2_8 {Type IO LastRead -1 FirstWrite -1}
		acc_2_9 {Type IO LastRead -1 FirstWrite -1}
		acc_2_10 {Type IO LastRead -1 FirstWrite -1}
		acc_2_11 {Type IO LastRead -1 FirstWrite -1}
		acc_2_12 {Type IO LastRead -1 FirstWrite -1}
		acc_2_13 {Type IO LastRead -1 FirstWrite -1}
		acc_2_14 {Type IO LastRead -1 FirstWrite -1}
		acc_2_15 {Type IO LastRead -1 FirstWrite -1}
		acc_2_16 {Type IO LastRead -1 FirstWrite -1}
		acc_2_17 {Type IO LastRead -1 FirstWrite -1}
		acc_2_18 {Type IO LastRead -1 FirstWrite -1}
		acc_2_19 {Type IO LastRead -1 FirstWrite -1}
		acc_2_20 {Type IO LastRead -1 FirstWrite -1}
		acc_2_21 {Type IO LastRead -1 FirstWrite -1}
		acc_2_22 {Type IO LastRead -1 FirstWrite -1}
		acc_2_23 {Type IO LastRead -1 FirstWrite -1}
		acc_2_24 {Type IO LastRead -1 FirstWrite -1}
		acc_2_25 {Type IO LastRead -1 FirstWrite -1}
		acc_2_26 {Type IO LastRead -1 FirstWrite -1}
		acc_2_27 {Type IO LastRead -1 FirstWrite -1}
		acc_2_28 {Type IO LastRead -1 FirstWrite -1}
		acc_2_29 {Type IO LastRead -1 FirstWrite -1}
		acc_2_30 {Type IO LastRead -1 FirstWrite -1}
		acc_2_31 {Type IO LastRead -1 FirstWrite -1}
		expand1_weight_0_0_0 {Type I LastRead -1 FirstWrite -1}
		expand1_weight_1_0_0 {Type I LastRead -1 FirstWrite -1}
		expand1_weight_2_0_0 {Type I LastRead -1 FirstWrite -1}
		expand1_weight_3_0_0 {Type I LastRead -1 FirstWrite -1}
		expand1_weight_4_0_0 {Type I LastRead -1 FirstWrite -1}
		expand1_weight_5_0_0 {Type I LastRead -1 FirstWrite -1}
		expand1_weight_6_0_0 {Type I LastRead -1 FirstWrite -1}
		expand1_weight_7_0_0 {Type I LastRead -1 FirstWrite -1}
		expand1_weight_8_0_0 {Type I LastRead -1 FirstWrite -1}
		expand1_weight_9_0_0 {Type I LastRead -1 FirstWrite -1}
		expand1_weight_10_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_11_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_12_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_13_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_14_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_15_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_16_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_17_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_18_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_19_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_20_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_21_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_22_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_23_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_24_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_25_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_26_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_27_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_28_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_29_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_30_0_s {Type I LastRead -1 FirstWrite -1}
		expand1_weight_31_0_s {Type I LastRead -1 FirstWrite -1}}}

set hasDtUnsupportedChannel 0

set PerformanceInfo {[
	{"Name" : "Latency", "Min" : "224550", "Max" : "224550"}
	, {"Name" : "Interval", "Min" : "224550", "Max" : "224550"}
]}

set PipelineEnableSignalInfo {[
	{"Pipeline" : "0", "EnableSignal" : "ap_enable_pp0"}
	{"Pipeline" : "1", "EnableSignal" : "ap_enable_pp1"}
	{"Pipeline" : "2", "EnableSignal" : "ap_enable_pp2"}
]}

set Spec2ImplPortList { 
	in_stream_V { ap_fifo {  { in_stream_V_dout fifo_data 0 32 }  { in_stream_V_empty_n fifo_status 0 1 }  { in_stream_V_read fifo_update 1 1 } } }
	out_stream_V { ap_fifo {  { out_stream_V_din fifo_data 1 32 }  { out_stream_V_full_n fifo_status 0 1 }  { out_stream_V_write fifo_update 1 1 } } }
}
