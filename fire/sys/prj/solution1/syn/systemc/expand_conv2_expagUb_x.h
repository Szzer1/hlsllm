// ==============================================================
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2019.2 (64-bit)
// Copyright 1986-2019 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __expand_conv2_expagUb_x_H__
#define __expand_conv2_expagUb_x_H__


#include <systemc>
using namespace sc_core;
using namespace sc_dt;




#include <iostream>
#include <fstream>

struct expand_conv2_expagUb_x_ram : public sc_core::sc_module {

  static const unsigned DataWidth = 32;
  static const unsigned AddressRange = 16;
  static const unsigned AddressWidth = 4;

//latency = 1
//input_reg = 1
//output_reg = 0
sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in <sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


sc_lv<DataWidth> ram[AddressRange];


   SC_CTOR(expand_conv2_expagUb_x_ram) {
        ram[0] = "0b01000000000000000000000000000000";
        ram[1] = "0b01000000000000000000000000000000";
        ram[2] = "0b01000000010000000000000000000000";
        ram[3] = "0b01000000010000000000000000000000";
        ram[4] = "0b01000000100000000000000000000000";
        ram[5] = "0b00000000000000000000000000000000";
        ram[6] = "0b00000000000000000000000000000000";
        ram[7] = "0b01000000000000000000000000000000";
        ram[8] = "0b00111111100000000000000000000000";
        ram[9] = "0b01000000100000000000000000000000";
        ram[10] = "0b01000000100000000000000000000000";
        ram[11] = "0b01000000010000000000000000000000";
        ram[12] = "0b00000000000000000000000000000000";
        ram[13] = "0b01000000100000000000000000000000";
        ram[14] = "0b00000000000000000000000000000000";
        ram[15] = "0b00000000000000000000000000000000";


SC_METHOD(prc_write_0);
  sensitive<<clk.pos();
   }


void prc_write_0()
{
    if (ce0.read() == sc_dt::Log_1) 
    {
            if(address0.read().is_01() && address0.read().to_uint()<AddressRange)
              q0 = ram[address0.read().to_uint()];
            else
              q0 = sc_lv<DataWidth>();
    }
}


}; //endmodule


SC_MODULE(expand_conv2_expagUb_x) {


static const unsigned DataWidth = 32;
static const unsigned AddressRange = 16;
static const unsigned AddressWidth = 4;

sc_core::sc_in <sc_lv<AddressWidth> > address0;
sc_core::sc_in<sc_logic> ce0;
sc_core::sc_out <sc_lv<DataWidth> > q0;
sc_core::sc_in<sc_logic> reset;
sc_core::sc_in<bool> clk;


expand_conv2_expagUb_x_ram* meminst;


SC_CTOR(expand_conv2_expagUb_x) {
meminst = new expand_conv2_expagUb_x_ram("expand_conv2_expagUb_x_ram");
meminst->address0(address0);
meminst->ce0(ce0);
meminst->q0(q0);

meminst->reset(reset);
meminst->clk(clk);
}
~expand_conv2_expagUb_x() {
    delete meminst;
}


};//endmodule
#endif
