############################################################
## This file is generated automatically by Vivado HLS.
## Please DO NOT edit it.
## Copyright (C) 1986-2019 Xilinx, Inc. All Rights Reserved.
############################################################
open_project prj
set_top pipeline_top
add_files top.cpp
add_files squeeze_weights_data.txt
add_files squeeze_relu.h
add_files squeeze_relu.cpp
add_files squeeze_conv.h
add_files squeeze_conv.cpp
add_files squeeze_bias_data.txt
add_files expand_relu2.h
add_files expand_relu2.cpp
add_files expand_relu1.h
add_files expand_relu1.cpp
add_files expand_conv_cat.h
add_files expand_conv_cat.cpp
add_files expand_conv2_weights_data.txt
add_files expand_conv2_bias_data.txt
add_files expand_conv2.h
add_files expand_conv2.cpp
add_files expand_conv1_weights_data.txt
add_files expand_conv1_bias_data.txt
add_files expand_conv1.h
add_files expand_conv1.cpp
open_solution "solution1"
set_part {xczu9eg-ffvb1156-2-e}
create_clock -period 10 -name default
config_export -format ip_catalog -rtl verilog -version 1.0
#source "./prj/solution1/directives.tcl"
#csim_design
csynth_design
#cosim_design
export_design -rtl verilog -format ip_catalog
