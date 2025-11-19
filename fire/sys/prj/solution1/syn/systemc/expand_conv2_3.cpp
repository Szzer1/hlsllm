#include "expand_conv2.h"
#include "AESL_pkg.h"

using namespace std;

namespace ap_rtl {

void expand_conv2::thread_acc_3_0_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_0_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_0_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_0_address0 = acc_3_0_addr_31_reg_23871.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_0_address0 = acc_3_0_addr_29_reg_23551.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_0_address0 = acc_3_0_addr_27_reg_23231.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_0_address0 = acc_3_0_addr_25_reg_22911.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_0_address0 = acc_3_0_addr_23_reg_22591.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_0_address0 = acc_3_0_addr_21_reg_22271.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_0_address0 = acc_3_0_addr_19_reg_21951.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_0_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_0_address0 = acc_3_0_addr_15_reg_21628.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_0_address0 = acc_3_0_addr_13_reg_21308.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_0_address0 = acc_3_0_addr_11_reg_20988.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_0_address0 = acc_3_0_addr_9_reg_20668.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_0_address0 = acc_3_0_addr_7_reg_20348.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_0_address0 = acc_3_0_addr_5_reg_20028.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_0_address0 = acc_3_0_addr_3_reg_19708.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_0_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_0_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_0_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_0_address1 = acc_3_0_addr_2_reg_30139_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_0_address1 = acc_3_0_addr_32_reg_24031.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_0_address1 = acc_3_0_addr_30_reg_23711.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_0_address1 = acc_3_0_addr_28_reg_23391.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_0_address1 = acc_3_0_addr_26_reg_23071.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_0_address1 = acc_3_0_addr_24_reg_22751.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_0_address1 = acc_3_0_addr_22_reg_22431.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_0_address1 = acc_3_0_addr_20_reg_22111.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_0_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_0_address1 = acc_3_0_addr_16_reg_21788.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_0_address1 = acc_3_0_addr_14_reg_21468.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_0_address1 = acc_3_0_addr_12_reg_21148.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_0_address1 = acc_3_0_addr_10_reg_20828.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_0_address1 = acc_3_0_addr_8_reg_20508.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_0_address1 = acc_3_0_addr_6_reg_20188.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_0_address1 = acc_3_0_addr_4_reg_19868.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_0_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_0_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_0_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_0_ce0 = ap_const_logic_1;
    } else {
        acc_3_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_0_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_0_ce1 = ap_const_logic_1;
    } else {
        acc_3_0_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_0_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_0_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_0_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_0_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_0_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_0_d1 = grp_fu_14965_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_0_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_0_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_0_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_0_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)))) {
        acc_3_0_we0 = ap_const_logic_1;
    } else {
        acc_3_0_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_0_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_0)))) {
        acc_3_0_we1 = ap_const_logic_1;
    } else {
        acc_3_0_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_10_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_10_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_10_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_10_address0 = acc_3_10_addr_31_reg_23881.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_10_address0 = acc_3_10_addr_29_reg_23561.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_10_address0 = acc_3_10_addr_27_reg_23241.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_10_address0 = acc_3_10_addr_25_reg_22921.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_10_address0 = acc_3_10_addr_23_reg_22601.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_10_address0 = acc_3_10_addr_21_reg_22281.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_10_address0 = acc_3_10_addr_19_reg_21961.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_10_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_10_address0 = acc_3_10_addr_15_reg_21638.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_10_address0 = acc_3_10_addr_13_reg_21318.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_10_address0 = acc_3_10_addr_11_reg_20998.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_10_address0 = acc_3_10_addr_9_reg_20678.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_10_address0 = acc_3_10_addr_7_reg_20358.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_10_address0 = acc_3_10_addr_5_reg_20038.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_10_address0 = acc_3_10_addr_3_reg_19718.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_10_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_10_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_10_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_10_address1 = acc_3_10_addr_2_reg_30151_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_10_address1 = acc_3_10_addr_32_reg_24041.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_10_address1 = acc_3_10_addr_30_reg_23721.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_10_address1 = acc_3_10_addr_28_reg_23401.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_10_address1 = acc_3_10_addr_26_reg_23081.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_10_address1 = acc_3_10_addr_24_reg_22761.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_10_address1 = acc_3_10_addr_22_reg_22441.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_10_address1 = acc_3_10_addr_20_reg_22121.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_10_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_10_address1 = acc_3_10_addr_16_reg_21798.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_10_address1 = acc_3_10_addr_14_reg_21478.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_10_address1 = acc_3_10_addr_12_reg_21158.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_10_address1 = acc_3_10_addr_10_reg_20838.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_10_address1 = acc_3_10_addr_8_reg_20518.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_10_address1 = acc_3_10_addr_6_reg_20198.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_10_address1 = acc_3_10_addr_4_reg_19878.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_10_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_10_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_10_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_10_ce0 = ap_const_logic_1;
    } else {
        acc_3_10_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_10_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_10_ce1 = ap_const_logic_1;
    } else {
        acc_3_10_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_10_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_10_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_10_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_10_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_10_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_10_d1 = grp_fu_15025_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_10_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_10_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_10_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_10_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)))) {
        acc_3_10_we0 = ap_const_logic_1;
    } else {
        acc_3_10_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_10_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_A)))) {
        acc_3_10_we1 = ap_const_logic_1;
    } else {
        acc_3_10_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_11_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_11_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_11_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_11_address0 = acc_3_11_addr_31_reg_23886.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_11_address0 = acc_3_11_addr_29_reg_23566.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_11_address0 = acc_3_11_addr_27_reg_23246.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_11_address0 = acc_3_11_addr_25_reg_22926.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_11_address0 = acc_3_11_addr_23_reg_22606.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_11_address0 = acc_3_11_addr_21_reg_22286.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_11_address0 = acc_3_11_addr_19_reg_21966.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_11_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_11_address0 = acc_3_11_addr_15_reg_21643.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_11_address0 = acc_3_11_addr_13_reg_21323.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_11_address0 = acc_3_11_addr_11_reg_21003.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_11_address0 = acc_3_11_addr_9_reg_20683.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_11_address0 = acc_3_11_addr_7_reg_20363.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_11_address0 = acc_3_11_addr_5_reg_20043.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_11_address0 = acc_3_11_addr_3_reg_19723.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_11_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_11_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_11_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_11_address1 = acc_3_11_addr_2_reg_30157_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_11_address1 = acc_3_11_addr_32_reg_24046.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_11_address1 = acc_3_11_addr_30_reg_23726.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_11_address1 = acc_3_11_addr_28_reg_23406.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_11_address1 = acc_3_11_addr_26_reg_23086.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_11_address1 = acc_3_11_addr_24_reg_22766.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_11_address1 = acc_3_11_addr_22_reg_22446.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_11_address1 = acc_3_11_addr_20_reg_22126.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_11_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_11_address1 = acc_3_11_addr_16_reg_21803.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_11_address1 = acc_3_11_addr_14_reg_21483.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_11_address1 = acc_3_11_addr_12_reg_21163.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_11_address1 = acc_3_11_addr_10_reg_20843.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_11_address1 = acc_3_11_addr_8_reg_20523.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_11_address1 = acc_3_11_addr_6_reg_20203.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_11_address1 = acc_3_11_addr_4_reg_19883.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_11_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_11_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_11_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_11_ce0 = ap_const_logic_1;
    } else {
        acc_3_11_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_11_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_11_ce1 = ap_const_logic_1;
    } else {
        acc_3_11_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_11_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_11_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_11_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_11_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_11_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_11_d1 = grp_fu_15031_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_11_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_11_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_11_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_11_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)))) {
        acc_3_11_we0 = ap_const_logic_1;
    } else {
        acc_3_11_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_11_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_B)))) {
        acc_3_11_we1 = ap_const_logic_1;
    } else {
        acc_3_11_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_12_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_12_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_12_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_12_address0 = acc_3_12_addr_31_reg_23891.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_12_address0 = acc_3_12_addr_29_reg_23571.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_12_address0 = acc_3_12_addr_27_reg_23251.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_12_address0 = acc_3_12_addr_25_reg_22931.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_12_address0 = acc_3_12_addr_23_reg_22611.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_12_address0 = acc_3_12_addr_21_reg_22291.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_12_address0 = acc_3_12_addr_19_reg_21971.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_12_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_12_address0 = acc_3_12_addr_15_reg_21648.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_12_address0 = acc_3_12_addr_13_reg_21328.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_12_address0 = acc_3_12_addr_11_reg_21008.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_12_address0 = acc_3_12_addr_9_reg_20688.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_12_address0 = acc_3_12_addr_7_reg_20368.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_12_address0 = acc_3_12_addr_5_reg_20048.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_12_address0 = acc_3_12_addr_3_reg_19728.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_12_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_12_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_12_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_12_address1 = acc_3_12_addr_2_reg_30163_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_12_address1 = acc_3_12_addr_32_reg_24051.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_12_address1 = acc_3_12_addr_30_reg_23731.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_12_address1 = acc_3_12_addr_28_reg_23411.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_12_address1 = acc_3_12_addr_26_reg_23091.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_12_address1 = acc_3_12_addr_24_reg_22771.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_12_address1 = acc_3_12_addr_22_reg_22451.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_12_address1 = acc_3_12_addr_20_reg_22131.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_12_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_12_address1 = acc_3_12_addr_16_reg_21808.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_12_address1 = acc_3_12_addr_14_reg_21488.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_12_address1 = acc_3_12_addr_12_reg_21168.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_12_address1 = acc_3_12_addr_10_reg_20848.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_12_address1 = acc_3_12_addr_8_reg_20528.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_12_address1 = acc_3_12_addr_6_reg_20208.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_12_address1 = acc_3_12_addr_4_reg_19888.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_12_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_12_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_12_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_12_ce0 = ap_const_logic_1;
    } else {
        acc_3_12_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_12_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_12_ce1 = ap_const_logic_1;
    } else {
        acc_3_12_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_12_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_12_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_12_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_12_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_12_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_12_d1 = grp_fu_15037_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_12_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_12_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_12_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_12_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)))) {
        acc_3_12_we0 = ap_const_logic_1;
    } else {
        acc_3_12_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_12_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_C)))) {
        acc_3_12_we1 = ap_const_logic_1;
    } else {
        acc_3_12_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_13_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_13_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_13_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_13_address0 = acc_3_13_addr_31_reg_23896.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_13_address0 = acc_3_13_addr_29_reg_23576.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_13_address0 = acc_3_13_addr_27_reg_23256.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_13_address0 = acc_3_13_addr_25_reg_22936.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_13_address0 = acc_3_13_addr_23_reg_22616.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_13_address0 = acc_3_13_addr_21_reg_22296.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_13_address0 = acc_3_13_addr_19_reg_21976.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_13_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_13_address0 = acc_3_13_addr_15_reg_21653.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_13_address0 = acc_3_13_addr_13_reg_21333.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_13_address0 = acc_3_13_addr_11_reg_21013.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_13_address0 = acc_3_13_addr_9_reg_20693.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_13_address0 = acc_3_13_addr_7_reg_20373.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_13_address0 = acc_3_13_addr_5_reg_20053.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_13_address0 = acc_3_13_addr_3_reg_19733.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_13_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_13_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_13_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_13_address1 = acc_3_13_addr_2_reg_30169_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_13_address1 = acc_3_13_addr_32_reg_24056.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_13_address1 = acc_3_13_addr_30_reg_23736.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_13_address1 = acc_3_13_addr_28_reg_23416.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_13_address1 = acc_3_13_addr_26_reg_23096.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_13_address1 = acc_3_13_addr_24_reg_22776.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_13_address1 = acc_3_13_addr_22_reg_22456.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_13_address1 = acc_3_13_addr_20_reg_22136.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_13_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_13_address1 = acc_3_13_addr_16_reg_21813.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_13_address1 = acc_3_13_addr_14_reg_21493.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_13_address1 = acc_3_13_addr_12_reg_21173.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_13_address1 = acc_3_13_addr_10_reg_20853.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_13_address1 = acc_3_13_addr_8_reg_20533.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_13_address1 = acc_3_13_addr_6_reg_20213.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_13_address1 = acc_3_13_addr_4_reg_19893.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_13_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_13_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_13_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_13_ce0 = ap_const_logic_1;
    } else {
        acc_3_13_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_13_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_13_ce1 = ap_const_logic_1;
    } else {
        acc_3_13_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_13_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_13_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_13_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_13_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_13_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_13_d1 = grp_fu_15043_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_13_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_13_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_13_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_13_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)))) {
        acc_3_13_we0 = ap_const_logic_1;
    } else {
        acc_3_13_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_13_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_D)))) {
        acc_3_13_we1 = ap_const_logic_1;
    } else {
        acc_3_13_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_14_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_14_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_14_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_14_address0 = acc_3_14_addr_31_reg_23901.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_14_address0 = acc_3_14_addr_29_reg_23581.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_14_address0 = acc_3_14_addr_27_reg_23261.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_14_address0 = acc_3_14_addr_25_reg_22941.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_14_address0 = acc_3_14_addr_23_reg_22621.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_14_address0 = acc_3_14_addr_21_reg_22301.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_14_address0 = acc_3_14_addr_19_reg_21981.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_14_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_14_address0 = acc_3_14_addr_15_reg_21658.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_14_address0 = acc_3_14_addr_13_reg_21338.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_14_address0 = acc_3_14_addr_11_reg_21018.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_14_address0 = acc_3_14_addr_9_reg_20698.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_14_address0 = acc_3_14_addr_7_reg_20378.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_14_address0 = acc_3_14_addr_5_reg_20058.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_14_address0 = acc_3_14_addr_3_reg_19738.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_14_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_14_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_14_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_14_address1 = acc_3_14_addr_2_reg_30175_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_14_address1 = acc_3_14_addr_32_reg_24061.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_14_address1 = acc_3_14_addr_30_reg_23741.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_14_address1 = acc_3_14_addr_28_reg_23421.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_14_address1 = acc_3_14_addr_26_reg_23101.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_14_address1 = acc_3_14_addr_24_reg_22781.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_14_address1 = acc_3_14_addr_22_reg_22461.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_14_address1 = acc_3_14_addr_20_reg_22141.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_14_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_14_address1 = acc_3_14_addr_16_reg_21818.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_14_address1 = acc_3_14_addr_14_reg_21498.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_14_address1 = acc_3_14_addr_12_reg_21178.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_14_address1 = acc_3_14_addr_10_reg_20858.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_14_address1 = acc_3_14_addr_8_reg_20538.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_14_address1 = acc_3_14_addr_6_reg_20218.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_14_address1 = acc_3_14_addr_4_reg_19898.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_14_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_14_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_14_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_14_ce0 = ap_const_logic_1;
    } else {
        acc_3_14_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_14_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_14_ce1 = ap_const_logic_1;
    } else {
        acc_3_14_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_14_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_14_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_14_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_14_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_14_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_14_d1 = grp_fu_15049_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_14_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_14_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_14_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_14_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)))) {
        acc_3_14_we0 = ap_const_logic_1;
    } else {
        acc_3_14_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_14_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_E)))) {
        acc_3_14_we1 = ap_const_logic_1;
    } else {
        acc_3_14_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_15_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_15_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_15_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_15_address0 = acc_3_15_addr_31_reg_23906.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_15_address0 = acc_3_15_addr_29_reg_23586.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_15_address0 = acc_3_15_addr_27_reg_23266.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_15_address0 = acc_3_15_addr_25_reg_22946.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_15_address0 = acc_3_15_addr_23_reg_22626.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_15_address0 = acc_3_15_addr_21_reg_22306.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_15_address0 = acc_3_15_addr_19_reg_21986.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_15_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_15_address0 = acc_3_15_addr_15_reg_21663.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_15_address0 = acc_3_15_addr_13_reg_21343.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_15_address0 = acc_3_15_addr_11_reg_21023.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_15_address0 = acc_3_15_addr_9_reg_20703.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_15_address0 = acc_3_15_addr_7_reg_20383.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_15_address0 = acc_3_15_addr_5_reg_20063.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_15_address0 = acc_3_15_addr_3_reg_19743.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_15_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_15_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_15_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_15_address1 = acc_3_15_addr_2_reg_30181_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_15_address1 = acc_3_15_addr_32_reg_24066.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_15_address1 = acc_3_15_addr_30_reg_23746.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_15_address1 = acc_3_15_addr_28_reg_23426.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_15_address1 = acc_3_15_addr_26_reg_23106.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_15_address1 = acc_3_15_addr_24_reg_22786.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_15_address1 = acc_3_15_addr_22_reg_22466.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_15_address1 = acc_3_15_addr_20_reg_22146.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_15_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_15_address1 = acc_3_15_addr_16_reg_21823.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_15_address1 = acc_3_15_addr_14_reg_21503.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_15_address1 = acc_3_15_addr_12_reg_21183.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_15_address1 = acc_3_15_addr_10_reg_20863.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_15_address1 = acc_3_15_addr_8_reg_20543.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_15_address1 = acc_3_15_addr_6_reg_20223.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_15_address1 = acc_3_15_addr_4_reg_19903.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_15_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_15_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_15_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_15_ce0 = ap_const_logic_1;
    } else {
        acc_3_15_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_15_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_15_ce1 = ap_const_logic_1;
    } else {
        acc_3_15_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_15_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_15_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_15_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_15_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_15_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_15_d1 = grp_fu_15055_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_15_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_15_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_15_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_15_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)))) {
        acc_3_15_we0 = ap_const_logic_1;
    } else {
        acc_3_15_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_15_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_F)))) {
        acc_3_15_we1 = ap_const_logic_1;
    } else {
        acc_3_15_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_16_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_16_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_16_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_16_address0 = acc_3_16_addr_31_reg_23911.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_16_address0 = acc_3_16_addr_29_reg_23591.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_16_address0 = acc_3_16_addr_27_reg_23271.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_16_address0 = acc_3_16_addr_25_reg_22951.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_16_address0 = acc_3_16_addr_23_reg_22631.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_16_address0 = acc_3_16_addr_21_reg_22311.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_16_address0 = acc_3_16_addr_19_reg_21991.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_16_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_16_address0 = acc_3_16_addr_15_reg_21668.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_16_address0 = acc_3_16_addr_13_reg_21348.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_16_address0 = acc_3_16_addr_11_reg_21028.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_16_address0 = acc_3_16_addr_9_reg_20708.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_16_address0 = acc_3_16_addr_7_reg_20388.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_16_address0 = acc_3_16_addr_5_reg_20068.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_16_address0 = acc_3_16_addr_3_reg_19748.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_16_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_16_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_16_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_16_address1 = acc_3_16_addr_2_reg_30187_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_16_address1 = acc_3_16_addr_32_reg_24071.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_16_address1 = acc_3_16_addr_30_reg_23751.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_16_address1 = acc_3_16_addr_28_reg_23431.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_16_address1 = acc_3_16_addr_26_reg_23111.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_16_address1 = acc_3_16_addr_24_reg_22791.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_16_address1 = acc_3_16_addr_22_reg_22471.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_16_address1 = acc_3_16_addr_20_reg_22151.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_16_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_16_address1 = acc_3_16_addr_16_reg_21828.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_16_address1 = acc_3_16_addr_14_reg_21508.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_16_address1 = acc_3_16_addr_12_reg_21188.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_16_address1 = acc_3_16_addr_10_reg_20868.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_16_address1 = acc_3_16_addr_8_reg_20548.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_16_address1 = acc_3_16_addr_6_reg_20228.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_16_address1 = acc_3_16_addr_4_reg_19908.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_16_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_16_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_16_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_16_ce0 = ap_const_logic_1;
    } else {
        acc_3_16_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_16_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_16_ce1 = ap_const_logic_1;
    } else {
        acc_3_16_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_16_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_16_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_16_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_16_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_16_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_16_d1 = grp_fu_15061_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_16_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_16_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_16_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_16_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)))) {
        acc_3_16_we0 = ap_const_logic_1;
    } else {
        acc_3_16_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_16_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_10)))) {
        acc_3_16_we1 = ap_const_logic_1;
    } else {
        acc_3_16_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_17_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_17_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_17_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_17_address0 = acc_3_17_addr_31_reg_23916.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_17_address0 = acc_3_17_addr_29_reg_23596.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_17_address0 = acc_3_17_addr_27_reg_23276.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_17_address0 = acc_3_17_addr_25_reg_22956.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_17_address0 = acc_3_17_addr_23_reg_22636.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_17_address0 = acc_3_17_addr_21_reg_22316.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_17_address0 = acc_3_17_addr_19_reg_21996.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_17_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_17_address0 = acc_3_17_addr_15_reg_21673.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_17_address0 = acc_3_17_addr_13_reg_21353.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_17_address0 = acc_3_17_addr_11_reg_21033.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_17_address0 = acc_3_17_addr_9_reg_20713.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_17_address0 = acc_3_17_addr_7_reg_20393.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_17_address0 = acc_3_17_addr_5_reg_20073.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_17_address0 = acc_3_17_addr_3_reg_19753.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_17_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_17_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_17_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_17_address1 = acc_3_17_addr_2_reg_30193_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_17_address1 = acc_3_17_addr_32_reg_24076.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_17_address1 = acc_3_17_addr_30_reg_23756.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_17_address1 = acc_3_17_addr_28_reg_23436.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_17_address1 = acc_3_17_addr_26_reg_23116.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_17_address1 = acc_3_17_addr_24_reg_22796.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_17_address1 = acc_3_17_addr_22_reg_22476.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_17_address1 = acc_3_17_addr_20_reg_22156.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_17_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_17_address1 = acc_3_17_addr_16_reg_21833.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_17_address1 = acc_3_17_addr_14_reg_21513.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_17_address1 = acc_3_17_addr_12_reg_21193.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_17_address1 = acc_3_17_addr_10_reg_20873.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_17_address1 = acc_3_17_addr_8_reg_20553.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_17_address1 = acc_3_17_addr_6_reg_20233.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_17_address1 = acc_3_17_addr_4_reg_19913.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_17_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_17_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_17_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_17_ce0 = ap_const_logic_1;
    } else {
        acc_3_17_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_17_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_17_ce1 = ap_const_logic_1;
    } else {
        acc_3_17_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_17_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_17_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_17_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_17_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_17_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_17_d1 = grp_fu_15067_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_17_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_17_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_17_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_17_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)))) {
        acc_3_17_we0 = ap_const_logic_1;
    } else {
        acc_3_17_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_17_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_11)))) {
        acc_3_17_we1 = ap_const_logic_1;
    } else {
        acc_3_17_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_18_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_18_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_18_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_18_address0 = acc_3_18_addr_31_reg_23921.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_18_address0 = acc_3_18_addr_29_reg_23601.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_18_address0 = acc_3_18_addr_27_reg_23281.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_18_address0 = acc_3_18_addr_25_reg_22961.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_18_address0 = acc_3_18_addr_23_reg_22641.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_18_address0 = acc_3_18_addr_21_reg_22321.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_18_address0 = acc_3_18_addr_19_reg_22001.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_18_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_18_address0 = acc_3_18_addr_15_reg_21678.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_18_address0 = acc_3_18_addr_13_reg_21358.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_18_address0 = acc_3_18_addr_11_reg_21038.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_18_address0 = acc_3_18_addr_9_reg_20718.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_18_address0 = acc_3_18_addr_7_reg_20398.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_18_address0 = acc_3_18_addr_5_reg_20078.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_18_address0 = acc_3_18_addr_3_reg_19758.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_18_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_18_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_18_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_18_address1 = acc_3_18_addr_2_reg_30199_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_18_address1 = acc_3_18_addr_32_reg_24081.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_18_address1 = acc_3_18_addr_30_reg_23761.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_18_address1 = acc_3_18_addr_28_reg_23441.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_18_address1 = acc_3_18_addr_26_reg_23121.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_18_address1 = acc_3_18_addr_24_reg_22801.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_18_address1 = acc_3_18_addr_22_reg_22481.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_18_address1 = acc_3_18_addr_20_reg_22161.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_18_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_18_address1 = acc_3_18_addr_16_reg_21838.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_18_address1 = acc_3_18_addr_14_reg_21518.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_18_address1 = acc_3_18_addr_12_reg_21198.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_18_address1 = acc_3_18_addr_10_reg_20878.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_18_address1 = acc_3_18_addr_8_reg_20558.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_18_address1 = acc_3_18_addr_6_reg_20238.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_18_address1 = acc_3_18_addr_4_reg_19918.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_18_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_18_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_18_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_18_ce0 = ap_const_logic_1;
    } else {
        acc_3_18_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_18_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_18_ce1 = ap_const_logic_1;
    } else {
        acc_3_18_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_18_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_18_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_18_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_18_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_18_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_18_d1 = grp_fu_15073_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_18_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_18_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_18_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_18_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)))) {
        acc_3_18_we0 = ap_const_logic_1;
    } else {
        acc_3_18_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_18_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_12)))) {
        acc_3_18_we1 = ap_const_logic_1;
    } else {
        acc_3_18_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_19_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_19_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_19_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_19_address0 = acc_3_19_addr_31_reg_23926.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_19_address0 = acc_3_19_addr_29_reg_23606.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_19_address0 = acc_3_19_addr_27_reg_23286.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_19_address0 = acc_3_19_addr_25_reg_22966.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_19_address0 = acc_3_19_addr_23_reg_22646.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_19_address0 = acc_3_19_addr_21_reg_22326.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_19_address0 = acc_3_19_addr_19_reg_22006.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_19_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_19_address0 = acc_3_19_addr_15_reg_21683.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_19_address0 = acc_3_19_addr_13_reg_21363.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_19_address0 = acc_3_19_addr_11_reg_21043.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_19_address0 = acc_3_19_addr_9_reg_20723.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_19_address0 = acc_3_19_addr_7_reg_20403.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_19_address0 = acc_3_19_addr_5_reg_20083.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_19_address0 = acc_3_19_addr_3_reg_19763.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_19_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_19_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_19_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_19_address1 = acc_3_19_addr_2_reg_30205_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_19_address1 = acc_3_19_addr_32_reg_24086.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_19_address1 = acc_3_19_addr_30_reg_23766.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_19_address1 = acc_3_19_addr_28_reg_23446.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_19_address1 = acc_3_19_addr_26_reg_23126.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_19_address1 = acc_3_19_addr_24_reg_22806.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_19_address1 = acc_3_19_addr_22_reg_22486.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_19_address1 = acc_3_19_addr_20_reg_22166.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_19_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_19_address1 = acc_3_19_addr_16_reg_21843.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_19_address1 = acc_3_19_addr_14_reg_21523.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_19_address1 = acc_3_19_addr_12_reg_21203.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_19_address1 = acc_3_19_addr_10_reg_20883.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_19_address1 = acc_3_19_addr_8_reg_20563.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_19_address1 = acc_3_19_addr_6_reg_20243.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_19_address1 = acc_3_19_addr_4_reg_19923.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_19_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_19_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_19_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_19_ce0 = ap_const_logic_1;
    } else {
        acc_3_19_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_19_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_19_ce1 = ap_const_logic_1;
    } else {
        acc_3_19_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_19_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_19_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_19_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_19_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_19_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_19_d1 = grp_fu_15079_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_19_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_19_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_19_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_19_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)))) {
        acc_3_19_we0 = ap_const_logic_1;
    } else {
        acc_3_19_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_19_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_13)))) {
        acc_3_19_we1 = ap_const_logic_1;
    } else {
        acc_3_19_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_1_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_1_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_1_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_1_address0 = acc_3_1_addr_31_reg_23876.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_1_address0 = acc_3_1_addr_29_reg_23556.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_1_address0 = acc_3_1_addr_27_reg_23236.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_1_address0 = acc_3_1_addr_25_reg_22916.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_1_address0 = acc_3_1_addr_23_reg_22596.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_1_address0 = acc_3_1_addr_21_reg_22276.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_1_address0 = acc_3_1_addr_19_reg_21956.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_1_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_1_address0 = acc_3_1_addr_15_reg_21633.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_1_address0 = acc_3_1_addr_13_reg_21313.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_1_address0 = acc_3_1_addr_11_reg_20993.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_1_address0 = acc_3_1_addr_9_reg_20673.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_1_address0 = acc_3_1_addr_7_reg_20353.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_1_address0 = acc_3_1_addr_5_reg_20033.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_1_address0 = acc_3_1_addr_3_reg_19713.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_1_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_1_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_1_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_1_address1 = acc_3_1_addr_2_reg_30145_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_1_address1 = acc_3_1_addr_32_reg_24036.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_1_address1 = acc_3_1_addr_30_reg_23716.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_1_address1 = acc_3_1_addr_28_reg_23396.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_1_address1 = acc_3_1_addr_26_reg_23076.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_1_address1 = acc_3_1_addr_24_reg_22756.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_1_address1 = acc_3_1_addr_22_reg_22436.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_1_address1 = acc_3_1_addr_20_reg_22116.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_1_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_1_address1 = acc_3_1_addr_16_reg_21793.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_1_address1 = acc_3_1_addr_14_reg_21473.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_1_address1 = acc_3_1_addr_12_reg_21153.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_1_address1 = acc_3_1_addr_10_reg_20833.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_1_address1 = acc_3_1_addr_8_reg_20513.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_1_address1 = acc_3_1_addr_6_reg_20193.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_1_address1 = acc_3_1_addr_4_reg_19873.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_1_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_1_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_1_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_1_ce0 = ap_const_logic_1;
    } else {
        acc_3_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_1_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_1_ce1 = ap_const_logic_1;
    } else {
        acc_3_1_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_1_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_1_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_1_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_1_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_1_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_1_d1 = grp_fu_14971_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_1_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_1_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_1_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_1_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)))) {
        acc_3_1_we0 = ap_const_logic_1;
    } else {
        acc_3_1_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_1_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1)))) {
        acc_3_1_we1 = ap_const_logic_1;
    } else {
        acc_3_1_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_20_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_20_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_20_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_20_address0 = acc_3_20_addr_31_reg_23936.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_20_address0 = acc_3_20_addr_29_reg_23616.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_20_address0 = acc_3_20_addr_27_reg_23296.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_20_address0 = acc_3_20_addr_25_reg_22976.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_20_address0 = acc_3_20_addr_23_reg_22656.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_20_address0 = acc_3_20_addr_21_reg_22336.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_20_address0 = acc_3_20_addr_19_reg_22016.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_20_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_20_address0 = acc_3_20_addr_15_reg_21693.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_20_address0 = acc_3_20_addr_13_reg_21373.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_20_address0 = acc_3_20_addr_11_reg_21053.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_20_address0 = acc_3_20_addr_9_reg_20733.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_20_address0 = acc_3_20_addr_7_reg_20413.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_20_address0 = acc_3_20_addr_5_reg_20093.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_20_address0 = acc_3_20_addr_3_reg_19773.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_20_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_20_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_20_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_20_address1 = acc_3_20_addr_2_reg_30217_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_20_address1 = acc_3_20_addr_32_reg_24096.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_20_address1 = acc_3_20_addr_30_reg_23776.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_20_address1 = acc_3_20_addr_28_reg_23456.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_20_address1 = acc_3_20_addr_26_reg_23136.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_20_address1 = acc_3_20_addr_24_reg_22816.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_20_address1 = acc_3_20_addr_22_reg_22496.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_20_address1 = acc_3_20_addr_20_reg_22176.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_20_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_20_address1 = acc_3_20_addr_16_reg_21853.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_20_address1 = acc_3_20_addr_14_reg_21533.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_20_address1 = acc_3_20_addr_12_reg_21213.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_20_address1 = acc_3_20_addr_10_reg_20893.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_20_address1 = acc_3_20_addr_8_reg_20573.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_20_address1 = acc_3_20_addr_6_reg_20253.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_20_address1 = acc_3_20_addr_4_reg_19933.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_20_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_20_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_20_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_20_ce0 = ap_const_logic_1;
    } else {
        acc_3_20_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_20_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_20_ce1 = ap_const_logic_1;
    } else {
        acc_3_20_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_20_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_20_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_20_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_20_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_20_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_20_d1 = grp_fu_15085_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_20_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_20_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_20_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_20_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)))) {
        acc_3_20_we0 = ap_const_logic_1;
    } else {
        acc_3_20_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_20_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_14)))) {
        acc_3_20_we1 = ap_const_logic_1;
    } else {
        acc_3_20_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_21_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_21_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_21_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_21_address0 = acc_3_21_addr_31_reg_23941.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_21_address0 = acc_3_21_addr_29_reg_23621.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_21_address0 = acc_3_21_addr_27_reg_23301.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_21_address0 = acc_3_21_addr_25_reg_22981.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_21_address0 = acc_3_21_addr_23_reg_22661.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_21_address0 = acc_3_21_addr_21_reg_22341.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_21_address0 = acc_3_21_addr_19_reg_22021.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_21_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_21_address0 = acc_3_21_addr_15_reg_21698.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_21_address0 = acc_3_21_addr_13_reg_21378.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_21_address0 = acc_3_21_addr_11_reg_21058.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_21_address0 = acc_3_21_addr_9_reg_20738.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_21_address0 = acc_3_21_addr_7_reg_20418.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_21_address0 = acc_3_21_addr_5_reg_20098.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_21_address0 = acc_3_21_addr_3_reg_19778.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_21_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_21_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_21_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_21_address1 = acc_3_21_addr_2_reg_30223_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_21_address1 = acc_3_21_addr_32_reg_24101.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_21_address1 = acc_3_21_addr_30_reg_23781.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_21_address1 = acc_3_21_addr_28_reg_23461.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_21_address1 = acc_3_21_addr_26_reg_23141.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_21_address1 = acc_3_21_addr_24_reg_22821.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_21_address1 = acc_3_21_addr_22_reg_22501.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_21_address1 = acc_3_21_addr_20_reg_22181.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_21_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_21_address1 = acc_3_21_addr_16_reg_21858.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_21_address1 = acc_3_21_addr_14_reg_21538.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_21_address1 = acc_3_21_addr_12_reg_21218.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_21_address1 = acc_3_21_addr_10_reg_20898.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_21_address1 = acc_3_21_addr_8_reg_20578.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_21_address1 = acc_3_21_addr_6_reg_20258.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_21_address1 = acc_3_21_addr_4_reg_19938.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_21_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_21_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_21_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_21_ce0 = ap_const_logic_1;
    } else {
        acc_3_21_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_21_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_21_ce1 = ap_const_logic_1;
    } else {
        acc_3_21_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_21_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_21_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_21_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_21_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_21_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_21_d1 = grp_fu_15091_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_21_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_21_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_21_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_21_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)))) {
        acc_3_21_we0 = ap_const_logic_1;
    } else {
        acc_3_21_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_21_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_15)))) {
        acc_3_21_we1 = ap_const_logic_1;
    } else {
        acc_3_21_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_22_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_22_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_22_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_22_address0 = acc_3_22_addr_31_reg_23946.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_22_address0 = acc_3_22_addr_29_reg_23626.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_22_address0 = acc_3_22_addr_27_reg_23306.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_22_address0 = acc_3_22_addr_25_reg_22986.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_22_address0 = acc_3_22_addr_23_reg_22666.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_22_address0 = acc_3_22_addr_21_reg_22346.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_22_address0 = acc_3_22_addr_19_reg_22026.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_22_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_22_address0 = acc_3_22_addr_15_reg_21703.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_22_address0 = acc_3_22_addr_13_reg_21383.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_22_address0 = acc_3_22_addr_11_reg_21063.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_22_address0 = acc_3_22_addr_9_reg_20743.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_22_address0 = acc_3_22_addr_7_reg_20423.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_22_address0 = acc_3_22_addr_5_reg_20103.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_22_address0 = acc_3_22_addr_3_reg_19783.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_22_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_22_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_22_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_22_address1 = acc_3_22_addr_2_reg_30229_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_22_address1 = acc_3_22_addr_32_reg_24106.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_22_address1 = acc_3_22_addr_30_reg_23786.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_22_address1 = acc_3_22_addr_28_reg_23466.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_22_address1 = acc_3_22_addr_26_reg_23146.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_22_address1 = acc_3_22_addr_24_reg_22826.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_22_address1 = acc_3_22_addr_22_reg_22506.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_22_address1 = acc_3_22_addr_20_reg_22186.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_22_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_22_address1 = acc_3_22_addr_16_reg_21863.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_22_address1 = acc_3_22_addr_14_reg_21543.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_22_address1 = acc_3_22_addr_12_reg_21223.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_22_address1 = acc_3_22_addr_10_reg_20903.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_22_address1 = acc_3_22_addr_8_reg_20583.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_22_address1 = acc_3_22_addr_6_reg_20263.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_22_address1 = acc_3_22_addr_4_reg_19943.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_22_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_22_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_22_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_22_ce0 = ap_const_logic_1;
    } else {
        acc_3_22_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_22_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_22_ce1 = ap_const_logic_1;
    } else {
        acc_3_22_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_22_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_22_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_22_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_22_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_22_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_22_d1 = grp_fu_15097_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_22_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_22_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_22_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_22_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)))) {
        acc_3_22_we0 = ap_const_logic_1;
    } else {
        acc_3_22_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_22_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_16)))) {
        acc_3_22_we1 = ap_const_logic_1;
    } else {
        acc_3_22_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_23_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_23_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_23_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_23_address0 = acc_3_23_addr_31_reg_23951.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_23_address0 = acc_3_23_addr_29_reg_23631.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_23_address0 = acc_3_23_addr_27_reg_23311.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_23_address0 = acc_3_23_addr_25_reg_22991.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_23_address0 = acc_3_23_addr_23_reg_22671.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_23_address0 = acc_3_23_addr_21_reg_22351.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_23_address0 = acc_3_23_addr_19_reg_22031.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_23_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_23_address0 = acc_3_23_addr_15_reg_21708.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_23_address0 = acc_3_23_addr_13_reg_21388.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_23_address0 = acc_3_23_addr_11_reg_21068.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_23_address0 = acc_3_23_addr_9_reg_20748.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_23_address0 = acc_3_23_addr_7_reg_20428.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_23_address0 = acc_3_23_addr_5_reg_20108.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_23_address0 = acc_3_23_addr_3_reg_19788.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_23_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_23_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_23_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_23_address1 = acc_3_23_addr_2_reg_30235_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_23_address1 = acc_3_23_addr_32_reg_24111.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_23_address1 = acc_3_23_addr_30_reg_23791.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_23_address1 = acc_3_23_addr_28_reg_23471.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_23_address1 = acc_3_23_addr_26_reg_23151.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_23_address1 = acc_3_23_addr_24_reg_22831.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_23_address1 = acc_3_23_addr_22_reg_22511.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_23_address1 = acc_3_23_addr_20_reg_22191.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_23_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_23_address1 = acc_3_23_addr_16_reg_21868.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_23_address1 = acc_3_23_addr_14_reg_21548.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_23_address1 = acc_3_23_addr_12_reg_21228.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_23_address1 = acc_3_23_addr_10_reg_20908.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_23_address1 = acc_3_23_addr_8_reg_20588.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_23_address1 = acc_3_23_addr_6_reg_20268.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_23_address1 = acc_3_23_addr_4_reg_19948.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_23_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_23_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_23_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_23_ce0 = ap_const_logic_1;
    } else {
        acc_3_23_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_23_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_23_ce1 = ap_const_logic_1;
    } else {
        acc_3_23_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_23_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_23_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_23_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_23_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_23_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_23_d1 = grp_fu_15103_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_23_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_23_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_23_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_23_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)))) {
        acc_3_23_we0 = ap_const_logic_1;
    } else {
        acc_3_23_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_23_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_17)))) {
        acc_3_23_we1 = ap_const_logic_1;
    } else {
        acc_3_23_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_24_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_24_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_24_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_24_address0 = acc_3_24_addr_31_reg_23956.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_24_address0 = acc_3_24_addr_29_reg_23636.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_24_address0 = acc_3_24_addr_27_reg_23316.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_24_address0 = acc_3_24_addr_25_reg_22996.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_24_address0 = acc_3_24_addr_23_reg_22676.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_24_address0 = acc_3_24_addr_21_reg_22356.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_24_address0 = acc_3_24_addr_19_reg_22036.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_24_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_24_address0 = acc_3_24_addr_15_reg_21713.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_24_address0 = acc_3_24_addr_13_reg_21393.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_24_address0 = acc_3_24_addr_11_reg_21073.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_24_address0 = acc_3_24_addr_9_reg_20753.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_24_address0 = acc_3_24_addr_7_reg_20433.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_24_address0 = acc_3_24_addr_5_reg_20113.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_24_address0 = acc_3_24_addr_3_reg_19793.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_24_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_24_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_24_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_24_address1 = acc_3_24_addr_2_reg_30241_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_24_address1 = acc_3_24_addr_32_reg_24116.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_24_address1 = acc_3_24_addr_30_reg_23796.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_24_address1 = acc_3_24_addr_28_reg_23476.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_24_address1 = acc_3_24_addr_26_reg_23156.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_24_address1 = acc_3_24_addr_24_reg_22836.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_24_address1 = acc_3_24_addr_22_reg_22516.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_24_address1 = acc_3_24_addr_20_reg_22196.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_24_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_24_address1 = acc_3_24_addr_16_reg_21873.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_24_address1 = acc_3_24_addr_14_reg_21553.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_24_address1 = acc_3_24_addr_12_reg_21233.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_24_address1 = acc_3_24_addr_10_reg_20913.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_24_address1 = acc_3_24_addr_8_reg_20593.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_24_address1 = acc_3_24_addr_6_reg_20273.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_24_address1 = acc_3_24_addr_4_reg_19953.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_24_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_24_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_24_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_24_ce0 = ap_const_logic_1;
    } else {
        acc_3_24_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_24_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_24_ce1 = ap_const_logic_1;
    } else {
        acc_3_24_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_24_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_24_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_24_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_24_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_24_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_24_d1 = grp_fu_15109_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_24_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_24_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_24_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_24_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)))) {
        acc_3_24_we0 = ap_const_logic_1;
    } else {
        acc_3_24_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_24_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_18)))) {
        acc_3_24_we1 = ap_const_logic_1;
    } else {
        acc_3_24_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_25_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_25_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_25_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_25_address0 = acc_3_25_addr_31_reg_23961.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_25_address0 = acc_3_25_addr_29_reg_23641.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_25_address0 = acc_3_25_addr_27_reg_23321.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_25_address0 = acc_3_25_addr_25_reg_23001.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_25_address0 = acc_3_25_addr_23_reg_22681.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_25_address0 = acc_3_25_addr_21_reg_22361.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_25_address0 = acc_3_25_addr_19_reg_22041.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_25_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_25_address0 = acc_3_25_addr_15_reg_21718.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_25_address0 = acc_3_25_addr_13_reg_21398.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_25_address0 = acc_3_25_addr_11_reg_21078.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_25_address0 = acc_3_25_addr_9_reg_20758.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_25_address0 = acc_3_25_addr_7_reg_20438.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_25_address0 = acc_3_25_addr_5_reg_20118.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_25_address0 = acc_3_25_addr_3_reg_19798.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_25_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_25_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_25_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_25_address1 = acc_3_25_addr_2_reg_30247_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_25_address1 = acc_3_25_addr_32_reg_24121.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_25_address1 = acc_3_25_addr_30_reg_23801.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_25_address1 = acc_3_25_addr_28_reg_23481.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_25_address1 = acc_3_25_addr_26_reg_23161.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_25_address1 = acc_3_25_addr_24_reg_22841.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_25_address1 = acc_3_25_addr_22_reg_22521.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_25_address1 = acc_3_25_addr_20_reg_22201.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_25_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_25_address1 = acc_3_25_addr_16_reg_21878.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_25_address1 = acc_3_25_addr_14_reg_21558.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_25_address1 = acc_3_25_addr_12_reg_21238.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_25_address1 = acc_3_25_addr_10_reg_20918.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_25_address1 = acc_3_25_addr_8_reg_20598.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_25_address1 = acc_3_25_addr_6_reg_20278.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_25_address1 = acc_3_25_addr_4_reg_19958.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_25_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_25_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_25_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_25_ce0 = ap_const_logic_1;
    } else {
        acc_3_25_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_25_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_25_ce1 = ap_const_logic_1;
    } else {
        acc_3_25_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_25_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_25_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_25_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_25_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_25_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_25_d1 = grp_fu_15115_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_25_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_25_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_25_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_25_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)))) {
        acc_3_25_we0 = ap_const_logic_1;
    } else {
        acc_3_25_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_25_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_19)))) {
        acc_3_25_we1 = ap_const_logic_1;
    } else {
        acc_3_25_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_26_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_26_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_26_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_26_address0 = acc_3_26_addr_31_reg_23966.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_26_address0 = acc_3_26_addr_29_reg_23646.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_26_address0 = acc_3_26_addr_27_reg_23326.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_26_address0 = acc_3_26_addr_25_reg_23006.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_26_address0 = acc_3_26_addr_23_reg_22686.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_26_address0 = acc_3_26_addr_21_reg_22366.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_26_address0 = acc_3_26_addr_19_reg_22046.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_26_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_26_address0 = acc_3_26_addr_15_reg_21723.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_26_address0 = acc_3_26_addr_13_reg_21403.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_26_address0 = acc_3_26_addr_11_reg_21083.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_26_address0 = acc_3_26_addr_9_reg_20763.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_26_address0 = acc_3_26_addr_7_reg_20443.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_26_address0 = acc_3_26_addr_5_reg_20123.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_26_address0 = acc_3_26_addr_3_reg_19803.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_26_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_26_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_26_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_26_address1 = acc_3_26_addr_2_reg_30253_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_26_address1 = acc_3_26_addr_32_reg_24126.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_26_address1 = acc_3_26_addr_30_reg_23806.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_26_address1 = acc_3_26_addr_28_reg_23486.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_26_address1 = acc_3_26_addr_26_reg_23166.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_26_address1 = acc_3_26_addr_24_reg_22846.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_26_address1 = acc_3_26_addr_22_reg_22526.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_26_address1 = acc_3_26_addr_20_reg_22206.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_26_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_26_address1 = acc_3_26_addr_16_reg_21883.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_26_address1 = acc_3_26_addr_14_reg_21563.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_26_address1 = acc_3_26_addr_12_reg_21243.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_26_address1 = acc_3_26_addr_10_reg_20923.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_26_address1 = acc_3_26_addr_8_reg_20603.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_26_address1 = acc_3_26_addr_6_reg_20283.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_26_address1 = acc_3_26_addr_4_reg_19963.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_26_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_26_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_26_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_26_ce0 = ap_const_logic_1;
    } else {
        acc_3_26_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_26_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_26_ce1 = ap_const_logic_1;
    } else {
        acc_3_26_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_26_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_26_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_26_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_26_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_26_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_26_d1 = grp_fu_15121_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_26_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_26_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_26_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_26_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)))) {
        acc_3_26_we0 = ap_const_logic_1;
    } else {
        acc_3_26_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_26_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1A)))) {
        acc_3_26_we1 = ap_const_logic_1;
    } else {
        acc_3_26_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_27_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_27_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_27_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_27_address0 = acc_3_27_addr_31_reg_23971.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_27_address0 = acc_3_27_addr_29_reg_23651.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_27_address0 = acc_3_27_addr_27_reg_23331.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_27_address0 = acc_3_27_addr_25_reg_23011.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_27_address0 = acc_3_27_addr_23_reg_22691.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_27_address0 = acc_3_27_addr_21_reg_22371.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_27_address0 = acc_3_27_addr_19_reg_22051.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_27_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_27_address0 = acc_3_27_addr_15_reg_21728.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_27_address0 = acc_3_27_addr_13_reg_21408.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_27_address0 = acc_3_27_addr_11_reg_21088.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_27_address0 = acc_3_27_addr_9_reg_20768.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_27_address0 = acc_3_27_addr_7_reg_20448.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_27_address0 = acc_3_27_addr_5_reg_20128.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_27_address0 = acc_3_27_addr_3_reg_19808.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_27_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_27_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_27_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_27_address1 = acc_3_27_addr_2_reg_30259_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_27_address1 = acc_3_27_addr_32_reg_24131.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_27_address1 = acc_3_27_addr_30_reg_23811.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_27_address1 = acc_3_27_addr_28_reg_23491.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_27_address1 = acc_3_27_addr_26_reg_23171.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_27_address1 = acc_3_27_addr_24_reg_22851.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_27_address1 = acc_3_27_addr_22_reg_22531.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_27_address1 = acc_3_27_addr_20_reg_22211.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_27_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_27_address1 = acc_3_27_addr_16_reg_21888.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_27_address1 = acc_3_27_addr_14_reg_21568.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_27_address1 = acc_3_27_addr_12_reg_21248.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_27_address1 = acc_3_27_addr_10_reg_20928.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_27_address1 = acc_3_27_addr_8_reg_20608.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_27_address1 = acc_3_27_addr_6_reg_20288.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_27_address1 = acc_3_27_addr_4_reg_19968.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_27_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_27_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_27_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_27_ce0 = ap_const_logic_1;
    } else {
        acc_3_27_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_27_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_27_ce1 = ap_const_logic_1;
    } else {
        acc_3_27_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_27_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_27_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_27_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_27_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_27_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_27_d1 = grp_fu_15127_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_27_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_27_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_27_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_27_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)))) {
        acc_3_27_we0 = ap_const_logic_1;
    } else {
        acc_3_27_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_27_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1B)))) {
        acc_3_27_we1 = ap_const_logic_1;
    } else {
        acc_3_27_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_28_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_28_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_28_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_28_address0 = acc_3_28_addr_31_reg_23976.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_28_address0 = acc_3_28_addr_29_reg_23656.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_28_address0 = acc_3_28_addr_27_reg_23336.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_28_address0 = acc_3_28_addr_25_reg_23016.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_28_address0 = acc_3_28_addr_23_reg_22696.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_28_address0 = acc_3_28_addr_21_reg_22376.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_28_address0 = acc_3_28_addr_19_reg_22056.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_28_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_28_address0 = acc_3_28_addr_15_reg_21733.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_28_address0 = acc_3_28_addr_13_reg_21413.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_28_address0 = acc_3_28_addr_11_reg_21093.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_28_address0 = acc_3_28_addr_9_reg_20773.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_28_address0 = acc_3_28_addr_7_reg_20453.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_28_address0 = acc_3_28_addr_5_reg_20133.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_28_address0 = acc_3_28_addr_3_reg_19813.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_28_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_28_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_28_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_28_address1 = acc_3_28_addr_2_reg_30265_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_28_address1 = acc_3_28_addr_32_reg_24136.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_28_address1 = acc_3_28_addr_30_reg_23816.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_28_address1 = acc_3_28_addr_28_reg_23496.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_28_address1 = acc_3_28_addr_26_reg_23176.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_28_address1 = acc_3_28_addr_24_reg_22856.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_28_address1 = acc_3_28_addr_22_reg_22536.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_28_address1 = acc_3_28_addr_20_reg_22216.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_28_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_28_address1 = acc_3_28_addr_16_reg_21893.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_28_address1 = acc_3_28_addr_14_reg_21573.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_28_address1 = acc_3_28_addr_12_reg_21253.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_28_address1 = acc_3_28_addr_10_reg_20933.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_28_address1 = acc_3_28_addr_8_reg_20613.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_28_address1 = acc_3_28_addr_6_reg_20293.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_28_address1 = acc_3_28_addr_4_reg_19973.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_28_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_28_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_28_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_28_ce0 = ap_const_logic_1;
    } else {
        acc_3_28_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_28_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_28_ce1 = ap_const_logic_1;
    } else {
        acc_3_28_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_28_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_28_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_28_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_28_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_28_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_28_d1 = grp_fu_15133_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_28_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_28_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_28_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_28_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)))) {
        acc_3_28_we0 = ap_const_logic_1;
    } else {
        acc_3_28_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_28_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1C)))) {
        acc_3_28_we1 = ap_const_logic_1;
    } else {
        acc_3_28_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_29_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_29_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_29_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_29_address0 = acc_3_29_addr_31_reg_23981.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_29_address0 = acc_3_29_addr_29_reg_23661.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_29_address0 = acc_3_29_addr_27_reg_23341.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_29_address0 = acc_3_29_addr_25_reg_23021.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_29_address0 = acc_3_29_addr_23_reg_22701.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_29_address0 = acc_3_29_addr_21_reg_22381.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_29_address0 = acc_3_29_addr_19_reg_22061.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_29_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_29_address0 = acc_3_29_addr_15_reg_21738.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_29_address0 = acc_3_29_addr_13_reg_21418.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_29_address0 = acc_3_29_addr_11_reg_21098.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_29_address0 = acc_3_29_addr_9_reg_20778.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_29_address0 = acc_3_29_addr_7_reg_20458.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_29_address0 = acc_3_29_addr_5_reg_20138.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_29_address0 = acc_3_29_addr_3_reg_19818.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_29_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_29_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_29_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_29_address1 = acc_3_29_addr_2_reg_30271_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_29_address1 = acc_3_29_addr_32_reg_24141.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_29_address1 = acc_3_29_addr_30_reg_23821.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_29_address1 = acc_3_29_addr_28_reg_23501.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_29_address1 = acc_3_29_addr_26_reg_23181.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_29_address1 = acc_3_29_addr_24_reg_22861.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_29_address1 = acc_3_29_addr_22_reg_22541.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_29_address1 = acc_3_29_addr_20_reg_22221.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_29_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_29_address1 = acc_3_29_addr_16_reg_21898.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_29_address1 = acc_3_29_addr_14_reg_21578.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_29_address1 = acc_3_29_addr_12_reg_21258.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_29_address1 = acc_3_29_addr_10_reg_20938.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_29_address1 = acc_3_29_addr_8_reg_20618.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_29_address1 = acc_3_29_addr_6_reg_20298.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_29_address1 = acc_3_29_addr_4_reg_19978.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_29_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_29_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_29_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_29_ce0 = ap_const_logic_1;
    } else {
        acc_3_29_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_29_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_29_ce1 = ap_const_logic_1;
    } else {
        acc_3_29_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_29_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_29_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_29_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_29_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_29_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_29_d1 = grp_fu_15139_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_29_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_29_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_29_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_29_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)))) {
        acc_3_29_we0 = ap_const_logic_1;
    } else {
        acc_3_29_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_29_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1D)))) {
        acc_3_29_we1 = ap_const_logic_1;
    } else {
        acc_3_29_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_2_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_2_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_2_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_2_address0 = acc_3_2_addr_31_reg_23931.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_2_address0 = acc_3_2_addr_29_reg_23611.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_2_address0 = acc_3_2_addr_27_reg_23291.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_2_address0 = acc_3_2_addr_25_reg_22971.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_2_address0 = acc_3_2_addr_23_reg_22651.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_2_address0 = acc_3_2_addr_21_reg_22331.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_2_address0 = acc_3_2_addr_19_reg_22011.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_2_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_2_address0 = acc_3_2_addr_15_reg_21688.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_2_address0 = acc_3_2_addr_13_reg_21368.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_2_address0 = acc_3_2_addr_11_reg_21048.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_2_address0 = acc_3_2_addr_9_reg_20728.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_2_address0 = acc_3_2_addr_7_reg_20408.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_2_address0 = acc_3_2_addr_5_reg_20088.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_2_address0 = acc_3_2_addr_3_reg_19768.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_2_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_2_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_2_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_2_address1 = acc_3_2_addr_2_reg_30211_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_2_address1 = acc_3_2_addr_32_reg_24091.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_2_address1 = acc_3_2_addr_30_reg_23771.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_2_address1 = acc_3_2_addr_28_reg_23451.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_2_address1 = acc_3_2_addr_26_reg_23131.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_2_address1 = acc_3_2_addr_24_reg_22811.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_2_address1 = acc_3_2_addr_22_reg_22491.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_2_address1 = acc_3_2_addr_20_reg_22171.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_2_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_2_address1 = acc_3_2_addr_16_reg_21848.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_2_address1 = acc_3_2_addr_14_reg_21528.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_2_address1 = acc_3_2_addr_12_reg_21208.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_2_address1 = acc_3_2_addr_10_reg_20888.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_2_address1 = acc_3_2_addr_8_reg_20568.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_2_address1 = acc_3_2_addr_6_reg_20248.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_2_address1 = acc_3_2_addr_4_reg_19928.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_2_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_2_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_2_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_2_ce0 = ap_const_logic_1;
    } else {
        acc_3_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_2_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_2_ce1 = ap_const_logic_1;
    } else {
        acc_3_2_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_2_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_2_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_2_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_2_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_2_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_2_d1 = grp_fu_14977_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_2_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_2_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_2_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_2_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)))) {
        acc_3_2_we0 = ap_const_logic_1;
    } else {
        acc_3_2_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_2_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_2)))) {
        acc_3_2_we1 = ap_const_logic_1;
    } else {
        acc_3_2_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_30_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_30_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_30_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_30_address0 = acc_3_30_addr_31_reg_23991.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_30_address0 = acc_3_30_addr_29_reg_23671.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_30_address0 = acc_3_30_addr_27_reg_23351.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_30_address0 = acc_3_30_addr_25_reg_23031.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_30_address0 = acc_3_30_addr_23_reg_22711.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_30_address0 = acc_3_30_addr_21_reg_22391.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_30_address0 = acc_3_30_addr_19_reg_22071.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_30_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_30_address0 = acc_3_30_addr_15_reg_21748.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_30_address0 = acc_3_30_addr_13_reg_21428.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_30_address0 = acc_3_30_addr_11_reg_21108.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_30_address0 = acc_3_30_addr_9_reg_20788.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_30_address0 = acc_3_30_addr_7_reg_20468.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_30_address0 = acc_3_30_addr_5_reg_20148.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_30_address0 = acc_3_30_addr_3_reg_19828.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_30_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_30_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_30_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_30_address1 = acc_3_30_addr_2_reg_30283_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_30_address1 = acc_3_30_addr_32_reg_24151.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_30_address1 = acc_3_30_addr_30_reg_23831.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_30_address1 = acc_3_30_addr_28_reg_23511.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_30_address1 = acc_3_30_addr_26_reg_23191.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_30_address1 = acc_3_30_addr_24_reg_22871.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_30_address1 = acc_3_30_addr_22_reg_22551.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_30_address1 = acc_3_30_addr_20_reg_22231.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_30_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_30_address1 = acc_3_30_addr_16_reg_21908.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_30_address1 = acc_3_30_addr_14_reg_21588.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_30_address1 = acc_3_30_addr_12_reg_21268.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_30_address1 = acc_3_30_addr_10_reg_20948.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_30_address1 = acc_3_30_addr_8_reg_20628.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_30_address1 = acc_3_30_addr_6_reg_20308.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_30_address1 = acc_3_30_addr_4_reg_19988.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_30_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_30_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_30_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_30_ce0 = ap_const_logic_1;
    } else {
        acc_3_30_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_30_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_30_ce1 = ap_const_logic_1;
    } else {
        acc_3_30_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_30_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_30_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_30_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_30_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_30_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_30_d1 = grp_fu_15145_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_30_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_30_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_30_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_30_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E)) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E)) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())))) {
        acc_3_30_we0 = ap_const_logic_1;
    } else {
        acc_3_30_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_30_we1() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E)) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E)) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) || 
         (esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1E) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())))) {
        acc_3_30_we1 = ap_const_logic_1;
    } else {
        acc_3_30_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_31_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_31_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_31_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_31_address0 = acc_3_31_addr_31_reg_23996.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_31_address0 = acc_3_31_addr_29_reg_23676.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_31_address0 = acc_3_31_addr_27_reg_23356.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_31_address0 = acc_3_31_addr_25_reg_23036.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_31_address0 = acc_3_31_addr_23_reg_22716.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_31_address0 = acc_3_31_addr_21_reg_22396.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_31_address0 = acc_3_31_addr_19_reg_22076.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_31_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_31_address0 = acc_3_31_addr_15_reg_21753.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_31_address0 = acc_3_31_addr_13_reg_21433.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_31_address0 = acc_3_31_addr_11_reg_21113.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_31_address0 = acc_3_31_addr_9_reg_20793.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_31_address0 = acc_3_31_addr_7_reg_20473.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_31_address0 = acc_3_31_addr_5_reg_20153.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_31_address0 = acc_3_31_addr_3_reg_19833.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_31_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_31_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_31_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_31_address1 = acc_3_31_addr_2_reg_30289_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_31_address1 = acc_3_31_addr_32_reg_24156.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_31_address1 = acc_3_31_addr_30_reg_23836.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_31_address1 = acc_3_31_addr_28_reg_23516.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_31_address1 = acc_3_31_addr_26_reg_23196.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_31_address1 = acc_3_31_addr_24_reg_22876.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_31_address1 = acc_3_31_addr_22_reg_22556.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_31_address1 = acc_3_31_addr_20_reg_22236.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_31_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_31_address1 = acc_3_31_addr_16_reg_21913.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_31_address1 = acc_3_31_addr_14_reg_21593.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_31_address1 = acc_3_31_addr_12_reg_21273.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_31_address1 = acc_3_31_addr_10_reg_20953.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_31_address1 = acc_3_31_addr_8_reg_20633.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_31_address1 = acc_3_31_addr_6_reg_20313.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_31_address1 = acc_3_31_addr_4_reg_19993.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_31_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_31_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_31_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_31_ce0 = ap_const_logic_1;
    } else {
        acc_3_31_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_31_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_31_ce1 = ap_const_logic_1;
    } else {
        acc_3_31_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_31_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_31_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_31_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_31_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_31_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_31_d1 = grp_fu_15151_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_31_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_31_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_31_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_31_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)))) {
        acc_3_31_we0 = ap_const_logic_1;
    } else {
        acc_3_31_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_31_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_1F)))) {
        acc_3_31_we1 = ap_const_logic_1;
    } else {
        acc_3_31_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_3_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_3_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_3_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_3_address0 = acc_3_3_addr_31_reg_23986.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_3_address0 = acc_3_3_addr_29_reg_23666.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_3_address0 = acc_3_3_addr_27_reg_23346.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_3_address0 = acc_3_3_addr_25_reg_23026.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_3_address0 = acc_3_3_addr_23_reg_22706.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_3_address0 = acc_3_3_addr_21_reg_22386.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_3_address0 = acc_3_3_addr_19_reg_22066.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_3_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_3_address0 = acc_3_3_addr_15_reg_21743.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_3_address0 = acc_3_3_addr_13_reg_21423.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_3_address0 = acc_3_3_addr_11_reg_21103.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_3_address0 = acc_3_3_addr_9_reg_20783.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_3_address0 = acc_3_3_addr_7_reg_20463.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_3_address0 = acc_3_3_addr_5_reg_20143.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_3_address0 = acc_3_3_addr_3_reg_19823.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_3_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_3_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_3_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_3_address1 = acc_3_3_addr_2_reg_30277_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_3_address1 = acc_3_3_addr_32_reg_24146.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_3_address1 = acc_3_3_addr_30_reg_23826.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_3_address1 = acc_3_3_addr_28_reg_23506.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_3_address1 = acc_3_3_addr_26_reg_23186.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_3_address1 = acc_3_3_addr_24_reg_22866.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_3_address1 = acc_3_3_addr_22_reg_22546.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_3_address1 = acc_3_3_addr_20_reg_22226.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_3_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_3_address1 = acc_3_3_addr_16_reg_21903.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_3_address1 = acc_3_3_addr_14_reg_21583.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_3_address1 = acc_3_3_addr_12_reg_21263.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_3_address1 = acc_3_3_addr_10_reg_20943.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_3_address1 = acc_3_3_addr_8_reg_20623.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_3_address1 = acc_3_3_addr_6_reg_20303.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_3_address1 = acc_3_3_addr_4_reg_19983.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_3_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_3_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_3_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_3_ce0 = ap_const_logic_1;
    } else {
        acc_3_3_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_3_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_3_ce1 = ap_const_logic_1;
    } else {
        acc_3_3_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_3_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_3_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_3_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_3_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_3_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_3_d1 = grp_fu_14983_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_3_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_3_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_3_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_3_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)))) {
        acc_3_3_we0 = ap_const_logic_1;
    } else {
        acc_3_3_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_3_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_3)))) {
        acc_3_3_we1 = ap_const_logic_1;
    } else {
        acc_3_3_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_4_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_4_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_4_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_4_address0 = acc_3_4_addr_31_reg_24001.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_4_address0 = acc_3_4_addr_29_reg_23681.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_4_address0 = acc_3_4_addr_27_reg_23361.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_4_address0 = acc_3_4_addr_25_reg_23041.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_4_address0 = acc_3_4_addr_23_reg_22721.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_4_address0 = acc_3_4_addr_21_reg_22401.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_4_address0 = acc_3_4_addr_19_reg_22081.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_4_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_4_address0 = acc_3_4_addr_15_reg_21758.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_4_address0 = acc_3_4_addr_13_reg_21438.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_4_address0 = acc_3_4_addr_11_reg_21118.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_4_address0 = acc_3_4_addr_9_reg_20798.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_4_address0 = acc_3_4_addr_7_reg_20478.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_4_address0 = acc_3_4_addr_5_reg_20158.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_4_address0 = acc_3_4_addr_3_reg_19838.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_4_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_4_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_4_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_4_address1 = acc_3_4_addr_2_reg_30295_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_4_address1 = acc_3_4_addr_32_reg_24161.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_4_address1 = acc_3_4_addr_30_reg_23841.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_4_address1 = acc_3_4_addr_28_reg_23521.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_4_address1 = acc_3_4_addr_26_reg_23201.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_4_address1 = acc_3_4_addr_24_reg_22881.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_4_address1 = acc_3_4_addr_22_reg_22561.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_4_address1 = acc_3_4_addr_20_reg_22241.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_4_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_4_address1 = acc_3_4_addr_16_reg_21918.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_4_address1 = acc_3_4_addr_14_reg_21598.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_4_address1 = acc_3_4_addr_12_reg_21278.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_4_address1 = acc_3_4_addr_10_reg_20958.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_4_address1 = acc_3_4_addr_8_reg_20638.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_4_address1 = acc_3_4_addr_6_reg_20318.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_4_address1 = acc_3_4_addr_4_reg_19998.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_4_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_4_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_4_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_4_ce0 = ap_const_logic_1;
    } else {
        acc_3_4_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_4_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_4_ce1 = ap_const_logic_1;
    } else {
        acc_3_4_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_4_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_4_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_4_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_4_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_4_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_4_d1 = grp_fu_14989_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_4_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_4_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_4_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_4_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)))) {
        acc_3_4_we0 = ap_const_logic_1;
    } else {
        acc_3_4_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_4_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_4)))) {
        acc_3_4_we1 = ap_const_logic_1;
    } else {
        acc_3_4_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_5_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_5_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_5_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_5_address0 = acc_3_5_addr_31_reg_24006.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_5_address0 = acc_3_5_addr_29_reg_23686.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_5_address0 = acc_3_5_addr_27_reg_23366.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_5_address0 = acc_3_5_addr_25_reg_23046.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_5_address0 = acc_3_5_addr_23_reg_22726.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_5_address0 = acc_3_5_addr_21_reg_22406.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_5_address0 = acc_3_5_addr_19_reg_22086.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_5_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_5_address0 = acc_3_5_addr_15_reg_21763.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_5_address0 = acc_3_5_addr_13_reg_21443.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_5_address0 = acc_3_5_addr_11_reg_21123.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_5_address0 = acc_3_5_addr_9_reg_20803.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_5_address0 = acc_3_5_addr_7_reg_20483.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_5_address0 = acc_3_5_addr_5_reg_20163.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_5_address0 = acc_3_5_addr_3_reg_19843.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_5_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_5_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_5_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_5_address1 = acc_3_5_addr_2_reg_30301_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_5_address1 = acc_3_5_addr_32_reg_24166.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_5_address1 = acc_3_5_addr_30_reg_23846.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_5_address1 = acc_3_5_addr_28_reg_23526.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_5_address1 = acc_3_5_addr_26_reg_23206.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_5_address1 = acc_3_5_addr_24_reg_22886.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_5_address1 = acc_3_5_addr_22_reg_22566.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_5_address1 = acc_3_5_addr_20_reg_22246.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_5_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_5_address1 = acc_3_5_addr_16_reg_21923.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_5_address1 = acc_3_5_addr_14_reg_21603.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_5_address1 = acc_3_5_addr_12_reg_21283.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_5_address1 = acc_3_5_addr_10_reg_20963.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_5_address1 = acc_3_5_addr_8_reg_20643.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_5_address1 = acc_3_5_addr_6_reg_20323.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_5_address1 = acc_3_5_addr_4_reg_20003.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_5_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_5_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_5_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_5_ce0 = ap_const_logic_1;
    } else {
        acc_3_5_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_5_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_5_ce1 = ap_const_logic_1;
    } else {
        acc_3_5_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_5_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_5_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_5_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_5_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_5_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_5_d1 = grp_fu_14995_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_5_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_5_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_5_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_5_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)))) {
        acc_3_5_we0 = ap_const_logic_1;
    } else {
        acc_3_5_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_5_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_5)))) {
        acc_3_5_we1 = ap_const_logic_1;
    } else {
        acc_3_5_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_6_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_6_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_6_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_6_address0 = acc_3_6_addr_31_reg_24011.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_6_address0 = acc_3_6_addr_29_reg_23691.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_6_address0 = acc_3_6_addr_27_reg_23371.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_6_address0 = acc_3_6_addr_25_reg_23051.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_6_address0 = acc_3_6_addr_23_reg_22731.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_6_address0 = acc_3_6_addr_21_reg_22411.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_6_address0 = acc_3_6_addr_19_reg_22091.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_6_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_6_address0 = acc_3_6_addr_15_reg_21768.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_6_address0 = acc_3_6_addr_13_reg_21448.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_6_address0 = acc_3_6_addr_11_reg_21128.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_6_address0 = acc_3_6_addr_9_reg_20808.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_6_address0 = acc_3_6_addr_7_reg_20488.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_6_address0 = acc_3_6_addr_5_reg_20168.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_6_address0 = acc_3_6_addr_3_reg_19848.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_6_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_6_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_6_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_6_address1 = acc_3_6_addr_2_reg_30307_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_6_address1 = acc_3_6_addr_32_reg_24171.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_6_address1 = acc_3_6_addr_30_reg_23851.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_6_address1 = acc_3_6_addr_28_reg_23531.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_6_address1 = acc_3_6_addr_26_reg_23211.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_6_address1 = acc_3_6_addr_24_reg_22891.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_6_address1 = acc_3_6_addr_22_reg_22571.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_6_address1 = acc_3_6_addr_20_reg_22251.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_6_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_6_address1 = acc_3_6_addr_16_reg_21928.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_6_address1 = acc_3_6_addr_14_reg_21608.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_6_address1 = acc_3_6_addr_12_reg_21288.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_6_address1 = acc_3_6_addr_10_reg_20968.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_6_address1 = acc_3_6_addr_8_reg_20648.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_6_address1 = acc_3_6_addr_6_reg_20328.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_6_address1 = acc_3_6_addr_4_reg_20008.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_6_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_6_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_6_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_6_ce0 = ap_const_logic_1;
    } else {
        acc_3_6_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_6_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_6_ce1 = ap_const_logic_1;
    } else {
        acc_3_6_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_6_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_6_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_6_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_6_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_6_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_6_d1 = grp_fu_15001_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_6_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_6_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_6_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_6_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)))) {
        acc_3_6_we0 = ap_const_logic_1;
    } else {
        acc_3_6_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_6_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_6)))) {
        acc_3_6_we1 = ap_const_logic_1;
    } else {
        acc_3_6_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_7_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_7_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_7_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_7_address0 = acc_3_7_addr_31_reg_24016.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_7_address0 = acc_3_7_addr_29_reg_23696.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_7_address0 = acc_3_7_addr_27_reg_23376.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_7_address0 = acc_3_7_addr_25_reg_23056.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_7_address0 = acc_3_7_addr_23_reg_22736.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_7_address0 = acc_3_7_addr_21_reg_22416.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_7_address0 = acc_3_7_addr_19_reg_22096.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_7_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_7_address0 = acc_3_7_addr_15_reg_21773.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_7_address0 = acc_3_7_addr_13_reg_21453.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_7_address0 = acc_3_7_addr_11_reg_21133.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_7_address0 = acc_3_7_addr_9_reg_20813.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_7_address0 = acc_3_7_addr_7_reg_20493.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_7_address0 = acc_3_7_addr_5_reg_20173.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_7_address0 = acc_3_7_addr_3_reg_19853.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_7_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_7_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_7_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_7_address1 = acc_3_7_addr_2_reg_30313_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_7_address1 = acc_3_7_addr_32_reg_24176.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_7_address1 = acc_3_7_addr_30_reg_23856.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_7_address1 = acc_3_7_addr_28_reg_23536.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_7_address1 = acc_3_7_addr_26_reg_23216.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_7_address1 = acc_3_7_addr_24_reg_22896.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_7_address1 = acc_3_7_addr_22_reg_22576.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_7_address1 = acc_3_7_addr_20_reg_22256.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_7_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_7_address1 = acc_3_7_addr_16_reg_21933.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_7_address1 = acc_3_7_addr_14_reg_21613.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_7_address1 = acc_3_7_addr_12_reg_21293.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_7_address1 = acc_3_7_addr_10_reg_20973.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_7_address1 = acc_3_7_addr_8_reg_20653.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_7_address1 = acc_3_7_addr_6_reg_20333.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_7_address1 = acc_3_7_addr_4_reg_20013.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_7_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_7_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_7_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_7_ce0 = ap_const_logic_1;
    } else {
        acc_3_7_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_7_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_7_ce1 = ap_const_logic_1;
    } else {
        acc_3_7_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_7_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_7_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_7_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_7_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_7_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_7_d1 = grp_fu_15007_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_7_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_7_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_7_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_7_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)))) {
        acc_3_7_we0 = ap_const_logic_1;
    } else {
        acc_3_7_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_7_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_7)))) {
        acc_3_7_we1 = ap_const_logic_1;
    } else {
        acc_3_7_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_8_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_8_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_8_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_8_address0 = acc_3_8_addr_31_reg_24021.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_8_address0 = acc_3_8_addr_29_reg_23701.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_8_address0 = acc_3_8_addr_27_reg_23381.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_8_address0 = acc_3_8_addr_25_reg_23061.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_8_address0 = acc_3_8_addr_23_reg_22741.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_8_address0 = acc_3_8_addr_21_reg_22421.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_8_address0 = acc_3_8_addr_19_reg_22101.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_8_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_8_address0 = acc_3_8_addr_15_reg_21778.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_8_address0 = acc_3_8_addr_13_reg_21458.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_8_address0 = acc_3_8_addr_11_reg_21138.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_8_address0 = acc_3_8_addr_9_reg_20818.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_8_address0 = acc_3_8_addr_7_reg_20498.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_8_address0 = acc_3_8_addr_5_reg_20178.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_8_address0 = acc_3_8_addr_3_reg_19858.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_8_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_8_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_8_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_8_address1 = acc_3_8_addr_2_reg_30319_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_8_address1 = acc_3_8_addr_32_reg_24181.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_8_address1 = acc_3_8_addr_30_reg_23861.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_8_address1 = acc_3_8_addr_28_reg_23541.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_8_address1 = acc_3_8_addr_26_reg_23221.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_8_address1 = acc_3_8_addr_24_reg_22901.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_8_address1 = acc_3_8_addr_22_reg_22581.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_8_address1 = acc_3_8_addr_20_reg_22261.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_8_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_8_address1 = acc_3_8_addr_16_reg_21938.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_8_address1 = acc_3_8_addr_14_reg_21618.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_8_address1 = acc_3_8_addr_12_reg_21298.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_8_address1 = acc_3_8_addr_10_reg_20978.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_8_address1 = acc_3_8_addr_8_reg_20658.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_8_address1 = acc_3_8_addr_6_reg_20338.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_8_address1 = acc_3_8_addr_4_reg_20018.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_8_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_8_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_8_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_8_ce0 = ap_const_logic_1;
    } else {
        acc_3_8_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_8_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_8_ce1 = ap_const_logic_1;
    } else {
        acc_3_8_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_8_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_8_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_8_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_8_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_8_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_8_d1 = grp_fu_15013_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_8_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_8_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_8_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_8_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)))) {
        acc_3_8_we0 = ap_const_logic_1;
    } else {
        acc_3_8_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_8_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_8)))) {
        acc_3_8_we1 = ap_const_logic_1;
    } else {
        acc_3_8_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_9_address0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        acc_3_9_address0 =  (sc_lv<12>) (zext_ln102_3_fu_19089_p1.read());
    } else if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read()))) {
        acc_3_9_address0 =  (sc_lv<12>) (sext_ln87_1_fu_18923_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_9_address0 = acc_3_9_addr_31_reg_24026.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_9_address0 = acc_3_9_addr_29_reg_23706.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_9_address0 = acc_3_9_addr_27_reg_23386.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_9_address0 = acc_3_9_addr_25_reg_23066.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_9_address0 = acc_3_9_addr_23_reg_22746.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_9_address0 = acc_3_9_addr_21_reg_22426.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_9_address0 = acc_3_9_addr_19_reg_22106.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_9_address0 =  (sc_lv<12>) (sext_ln27_62_fu_17363_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_9_address0 = acc_3_9_addr_15_reg_21783.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_9_address0 = acc_3_9_addr_13_reg_21463.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_9_address0 = acc_3_9_addr_11_reg_21143.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_9_address0 = acc_3_9_addr_9_reg_20823.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_9_address0 = acc_3_9_addr_7_reg_20503.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_9_address0 = acc_3_9_addr_5_reg_20183.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_9_address0 = acc_3_9_addr_3_reg_19863.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_9_address0 =  (sc_lv<12>) (sext_ln27_fu_16541_p1.read());
    } else {
        acc_3_9_address0 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_9_address1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_9_address1 = acc_3_9_addr_2_reg_30325_pp0_iter40_reg.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read())) {
        acc_3_9_address1 = acc_3_9_addr_32_reg_24186.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read())) {
        acc_3_9_address1 = acc_3_9_addr_30_reg_23866.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read())) {
        acc_3_9_address1 = acc_3_9_addr_28_reg_23546.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read())) {
        acc_3_9_address1 = acc_3_9_addr_26_reg_23226.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read())) {
        acc_3_9_address1 = acc_3_9_addr_24_reg_22906.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read())) {
        acc_3_9_address1 = acc_3_9_addr_22_reg_22586.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read())) {
        acc_3_9_address1 = acc_3_9_addr_20_reg_22266.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read())) {
        acc_3_9_address1 =  (sc_lv<12>) (sext_ln27_63_fu_17414_p1.read());
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read())) {
        acc_3_9_address1 = acc_3_9_addr_16_reg_21943.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read())) {
        acc_3_9_address1 = acc_3_9_addr_14_reg_21623.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read())) {
        acc_3_9_address1 = acc_3_9_addr_12_reg_21303.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read())) {
        acc_3_9_address1 = acc_3_9_addr_10_reg_20983.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read())) {
        acc_3_9_address1 = acc_3_9_addr_8_reg_20663.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read())) {
        acc_3_9_address1 = acc_3_9_addr_6_reg_20343.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read())) {
        acc_3_9_address1 = acc_3_9_addr_4_reg_20023.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_9_address1 =  (sc_lv<12>) (sext_ln27_47_fu_16592_p1.read());
    } else {
        acc_3_9_address1 = "XXXXXXXXXXXX";
    }
}

void expand_conv2::thread_acc_3_9_ce0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
          esl_seteq<1,1,1>(ap_block_pp1_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter0.read())) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter37.read())))) {
        acc_3_9_ce0 = ap_const_logic_1;
    } else {
        acc_3_9_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_9_ce1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) || 
         (esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read())))) {
        acc_3_9_ce1 = ap_const_logic_1;
    } else {
        acc_3_9_ce1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_9_d0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_9_d0 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_9_d0 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_9_d0 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_9_d1() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()))) {
        acc_3_9_d1 = grp_fu_15019_p2.read();
    } else if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) || 
                esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()))) {
        acc_3_9_d1 = tmp_31_reg_19640.read();
    } else if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read())) {
        acc_3_9_d1 = tmp_31_fu_16399_p34.read();
    } else {
        acc_3_9_d1 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
    }
}

void expand_conv2::thread_acc_3_9_we0() {
    if (((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)))) {
        acc_3_9_we0 = ap_const_logic_1;
    } else {
        acc_3_9_we0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_acc_3_9_we1() {
    if (((esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && 
          esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter41.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_1, and_ln68_reg_27156_pp0_iter40_reg.read())) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state4.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state5.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state6.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state7.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state8.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state9.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state10.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state11.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state12.read()) && 
          esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln25_fu_17348_p2.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state13.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state14.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state15.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state16.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state17.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state18.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)) || 
         (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state19.read()) && 
          esl_seteq<1,5,5>(trunc_ln27_reg_19555.read(), ap_const_lv5_9)))) {
        acc_3_9_we1 = ap_const_logic_1;
    } else {
        acc_3_9_we1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_add_ln100_fu_19125_p2() {
    add_ln100_fu_19125_p2 = (!select_ln102_2_fu_19033_p3.read().is_01() || !ap_const_lv6_1.is_01())? sc_lv<6>(): (sc_biguint<6>(select_ln102_2_fu_19033_p3.read()) + sc_biguint<6>(ap_const_lv6_1));
}

void expand_conv2::thread_add_ln102_fu_19083_p2() {
    add_ln102_fu_19083_p2 = (!sub_ln102_fu_19073_p2.read().is_01() || !zext_ln102_2_fu_19079_p1.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln102_fu_19073_p2.read()) + sc_biguint<13>(zext_ln102_2_fu_19079_p1.read()));
}

void expand_conv2::thread_add_ln109_2_fu_19252_p2() {
    add_ln109_2_fu_19252_p2 = (!indvar_flatten41_reg_13726.read().is_01() || !ap_const_lv17_1.is_01())? sc_lv<17>(): (sc_biguint<17>(indvar_flatten41_reg_13726.read()) + sc_biguint<17>(ap_const_lv17_1));
}

void expand_conv2::thread_add_ln109_fu_19258_p2() {
    add_ln109_fu_19258_p2 = (!ap_const_lv6_1.is_01() || !ap_phi_mux_oc5_0_0_phi_fu_13741_p4.read().is_01())? sc_lv<6>(): (sc_biguint<6>(ap_const_lv6_1) + sc_biguint<6>(ap_phi_mux_oc5_0_0_phi_fu_13741_p4.read()));
}

void expand_conv2::thread_add_ln110_1_fu_19418_p2() {
    add_ln110_1_fu_19418_p2 = (!ap_const_lv12_1.is_01() || !indvar_flatten27_reg_13748.read().is_01())? sc_lv<12>(): (sc_biguint<12>(ap_const_lv12_1) + sc_biguint<12>(indvar_flatten27_reg_13748.read()));
}

void expand_conv2::thread_add_ln110_fu_19308_p2() {
    add_ln110_fu_19308_p2 = (!ap_const_lv6_1.is_01() || !select_ln113_fu_19270_p3.read().is_01())? sc_lv<6>(): (sc_biguint<6>(ap_const_lv6_1) + sc_biguint<6>(select_ln113_fu_19270_p3.read()));
}

void expand_conv2::thread_add_ln111_fu_19412_p2() {
    add_ln111_fu_19412_p2 = (!ap_const_lv6_1.is_01() || !select_ln113_2_fu_19320_p3.read().is_01())? sc_lv<6>(): (sc_biguint<6>(ap_const_lv6_1) + sc_biguint<6>(select_ln113_2_fu_19320_p3.read()));
}

void expand_conv2::thread_add_ln176_fu_19370_p2() {
    add_ln176_fu_19370_p2 = (!sub_ln176_fu_19360_p2.read().is_01() || !zext_ln176_5_fu_19366_p1.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln176_fu_19360_p2.read()) + sc_biguint<13>(zext_ln176_5_fu_19366_p1.read()));
}

void expand_conv2::thread_add_ln23_fu_16347_p2() {
    add_ln23_fu_16347_p2 = (!oc_0_0_reg_13579.read().is_01() || !ap_const_lv6_1.is_01())? sc_lv<6>(): (sc_biguint<6>(oc_0_0_reg_13579.read()) + sc_biguint<6>(ap_const_lv6_1));
}

void expand_conv2::thread_add_ln24_fu_16363_p2() {
    add_ln24_fu_16363_p2 = (!h_0_0_reg_13590.read().is_01() || !ap_const_lv6_1.is_01())? sc_lv<6>(): (sc_biguint<6>(h_0_0_reg_13590.read()) + sc_biguint<6>(ap_const_lv6_1));
}

void expand_conv2::thread_add_ln25_fu_18164_p2() {
    add_ln25_fu_18164_p2 = (!w_0_0_0_reg_13601.read().is_01() || !ap_const_lv32_20.is_01())? sc_lv<32>(): (sc_biguint<32>(w_0_0_0_reg_13601.read()) + sc_biguint<32>(ap_const_lv32_20));
}

void expand_conv2::thread_add_ln27_32_fu_16587_p2() {
    add_ln27_32_fu_16587_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_fu_16581_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_fu_16581_p2.read()));
}

void expand_conv2::thread_add_ln27_33_fu_16638_p2() {
    add_ln27_33_fu_16638_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_15_fu_16632_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_15_fu_16632_p2.read()));
}

void expand_conv2::thread_add_ln27_34_fu_16689_p2() {
    add_ln27_34_fu_16689_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_16_fu_16683_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_16_fu_16683_p2.read()));
}

void expand_conv2::thread_add_ln27_35_fu_16740_p2() {
    add_ln27_35_fu_16740_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_17_fu_16734_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_17_fu_16734_p2.read()));
}

void expand_conv2::thread_add_ln27_36_fu_16791_p2() {
    add_ln27_36_fu_16791_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_18_fu_16785_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_18_fu_16785_p2.read()));
}

void expand_conv2::thread_add_ln27_37_fu_16842_p2() {
    add_ln27_37_fu_16842_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_19_fu_16836_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_19_fu_16836_p2.read()));
}

void expand_conv2::thread_add_ln27_38_fu_16893_p2() {
    add_ln27_38_fu_16893_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_20_fu_16887_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_20_fu_16887_p2.read()));
}

void expand_conv2::thread_add_ln27_39_fu_16944_p2() {
    add_ln27_39_fu_16944_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_21_fu_16938_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_21_fu_16938_p2.read()));
}

void expand_conv2::thread_add_ln27_40_fu_16995_p2() {
    add_ln27_40_fu_16995_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_22_fu_16989_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_22_fu_16989_p2.read()));
}

void expand_conv2::thread_add_ln27_41_fu_17046_p2() {
    add_ln27_41_fu_17046_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_23_fu_17040_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_23_fu_17040_p2.read()));
}

void expand_conv2::thread_add_ln27_42_fu_17097_p2() {
    add_ln27_42_fu_17097_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_24_fu_17091_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_24_fu_17091_p2.read()));
}

void expand_conv2::thread_add_ln27_43_fu_17148_p2() {
    add_ln27_43_fu_17148_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_25_fu_17142_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_25_fu_17142_p2.read()));
}

void expand_conv2::thread_add_ln27_44_fu_17199_p2() {
    add_ln27_44_fu_17199_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_26_fu_17193_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_26_fu_17193_p2.read()));
}

void expand_conv2::thread_add_ln27_45_fu_17250_p2() {
    add_ln27_45_fu_17250_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_27_fu_17244_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_27_fu_17244_p2.read()));
}

void expand_conv2::thread_add_ln27_46_fu_17301_p2() {
    add_ln27_46_fu_17301_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_28_fu_17295_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_28_fu_17295_p2.read()));
}

void expand_conv2::thread_add_ln27_47_fu_17358_p2() {
    add_ln27_47_fu_17358_p2 = (!sub_ln27_reg_19604.read().is_01() || !trunc_ln27_2_fu_17354_p1.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(trunc_ln27_2_fu_17354_p1.read()));
}

void expand_conv2::thread_add_ln27_48_fu_17409_p2() {
    add_ln27_48_fu_17409_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_29_fu_17403_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_29_fu_17403_p2.read()));
}

void expand_conv2::thread_add_ln27_49_fu_17460_p2() {
    add_ln27_49_fu_17460_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_30_fu_17454_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_30_fu_17454_p2.read()));
}

void expand_conv2::thread_add_ln27_50_fu_17511_p2() {
    add_ln27_50_fu_17511_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_31_fu_17505_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_31_fu_17505_p2.read()));
}

void expand_conv2::thread_add_ln27_51_fu_17562_p2() {
    add_ln27_51_fu_17562_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_32_fu_17556_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_32_fu_17556_p2.read()));
}

void expand_conv2::thread_add_ln27_52_fu_17613_p2() {
    add_ln27_52_fu_17613_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_33_fu_17607_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_33_fu_17607_p2.read()));
}

void expand_conv2::thread_add_ln27_53_fu_17664_p2() {
    add_ln27_53_fu_17664_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_34_fu_17658_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_34_fu_17658_p2.read()));
}

void expand_conv2::thread_add_ln27_54_fu_17715_p2() {
    add_ln27_54_fu_17715_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_35_fu_17709_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_35_fu_17709_p2.read()));
}

void expand_conv2::thread_add_ln27_55_fu_17766_p2() {
    add_ln27_55_fu_17766_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_36_fu_17760_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_36_fu_17760_p2.read()));
}

void expand_conv2::thread_add_ln27_56_fu_17817_p2() {
    add_ln27_56_fu_17817_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_37_fu_17811_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_37_fu_17811_p2.read()));
}

void expand_conv2::thread_add_ln27_57_fu_17868_p2() {
    add_ln27_57_fu_17868_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_38_fu_17862_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_38_fu_17862_p2.read()));
}

void expand_conv2::thread_add_ln27_58_fu_17919_p2() {
    add_ln27_58_fu_17919_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_39_fu_17913_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_39_fu_17913_p2.read()));
}

void expand_conv2::thread_add_ln27_59_fu_17970_p2() {
    add_ln27_59_fu_17970_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_40_fu_17964_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_40_fu_17964_p2.read()));
}

void expand_conv2::thread_add_ln27_60_fu_18021_p2() {
    add_ln27_60_fu_18021_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_41_fu_18015_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_41_fu_18015_p2.read()));
}

void expand_conv2::thread_add_ln27_61_fu_18072_p2() {
    add_ln27_61_fu_18072_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_42_fu_18066_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_42_fu_18066_p2.read()));
}

void expand_conv2::thread_add_ln27_62_fu_18123_p2() {
    add_ln27_62_fu_18123_p2 = (!sub_ln27_reg_19604.read().is_01() || !or_ln27_43_fu_18117_p2.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(or_ln27_43_fu_18117_p2.read()));
}

void expand_conv2::thread_add_ln27_fu_16536_p2() {
    add_ln27_fu_16536_p2 = (!sub_ln27_reg_19604.read().is_01() || !trunc_ln27_1_fu_16532_p1.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln27_reg_19604.read()) + sc_biguint<13>(trunc_ln27_1_fu_16532_p1.read()));
}

void expand_conv2::thread_add_ln34_fu_18176_p2() {
    add_ln34_fu_18176_p2 = (!ic_0_0_reg_13613.read().is_01() || !ap_const_lv5_1.is_01())? sc_lv<5>(): (sc_biguint<5>(ic_0_0_reg_13613.read()) + sc_biguint<5>(ap_const_lv5_1));
}

void expand_conv2::thread_add_ln41_2_fu_18876_p2() {
    add_ln41_2_fu_18876_p2 = (!zext_ln41_2_fu_18873_p1.read().is_01() || !ap_const_lv7_7E.is_01())? sc_lv<7>(): (sc_biguint<7>(zext_ln41_2_fu_18873_p1.read()) + sc_bigint<7>(ap_const_lv7_7E));
}

void expand_conv2::thread_add_ln41_3_fu_18508_p2() {
    add_ln41_3_fu_18508_p2 = (!indvar_flatten_reg_13624.read().is_01() || !ap_const_lv12_1.is_01())? sc_lv<12>(): (sc_biguint<12>(indvar_flatten_reg_13624.read()) + sc_biguint<12>(ap_const_lv12_1));
}

void expand_conv2::thread_add_ln41_fu_18514_p2() {
    add_ln41_fu_18514_p2 = (!ap_phi_mux_r_0_0_phi_fu_13639_p4.read().is_01() || !ap_const_lv6_1.is_01())? sc_lv<6>(): (sc_biguint<6>(ap_phi_mux_r_0_0_phi_fu_13639_p4.read()) + sc_biguint<6>(ap_const_lv6_1));
}

void expand_conv2::thread_add_ln43_fu_18720_p2() {
    add_ln43_fu_18720_p2 = (!select_ln41_fu_18526_p3.read().is_01() || !ap_const_lv6_1.is_01())? sc_lv<6>(): (sc_biguint<6>(select_ln41_fu_18526_p3.read()) + sc_biguint<6>(ap_const_lv6_1));
}

void expand_conv2::thread_add_ln50_1_fu_18538_p2() {
    add_ln50_1_fu_18538_p2 = (!zext_ln41_1_fu_18534_p1.read().is_01() || !ap_const_lv7_7F.is_01())? sc_lv<7>(): (sc_biguint<7>(zext_ln41_1_fu_18534_p1.read()) + sc_bigint<7>(ap_const_lv7_7F));
}

void expand_conv2::thread_add_ln50_fu_18478_p2() {
    add_ln50_fu_18478_p2 = (!zext_ln41_fu_18474_p1.read().is_01() || !ap_const_lv7_7F.is_01())? sc_lv<7>(): (sc_biguint<7>(zext_ln41_fu_18474_p1.read()) + sc_bigint<7>(ap_const_lv7_7F));
}

void expand_conv2::thread_add_ln51_fu_18622_p2() {
    add_ln51_fu_18622_p2 = (!zext_ln43_fu_18618_p1.read().is_01() || !ap_const_lv7_7F.is_01())? sc_lv<7>(): (sc_biguint<7>(zext_ln43_fu_18618_p1.read()) + sc_bigint<7>(ap_const_lv7_7F));
}

void expand_conv2::thread_add_ln70_fu_18908_p2() {
    add_ln70_fu_18908_p2 = (!select_ln41_reg_27094_pp0_iter36_reg.read().is_01() || !ap_const_lv6_3E.is_01())? sc_lv<6>(): (sc_biguint<6>(select_ln41_reg_27094_pp0_iter36_reg.read()) + sc_bigint<6>(ap_const_lv6_3E));
}

void expand_conv2::thread_add_ln87_fu_18917_p2() {
    add_ln87_fu_18917_p2 = (!sub_ln87_fu_18902_p2.read().is_01() || !zext_ln87_fu_18913_p1.read().is_01())? sc_lv<13>(): (sc_biguint<13>(sub_ln87_fu_18902_p2.read()) + sc_biguint<13>(zext_ln87_fu_18913_p1.read()));
}

void expand_conv2::thread_add_ln98_2_fu_18965_p2() {
    add_ln98_2_fu_18965_p2 = (!indvar_flatten20_reg_13671.read().is_01() || !ap_const_lv17_1.is_01())? sc_lv<17>(): (sc_biguint<17>(indvar_flatten20_reg_13671.read()) + sc_biguint<17>(ap_const_lv17_1));
}

void expand_conv2::thread_add_ln98_fu_18971_p2() {
    add_ln98_fu_18971_p2 = (!ap_const_lv6_1.is_01() || !ap_phi_mux_oc2_0_0_phi_fu_13686_p4.read().is_01())? sc_lv<6>(): (sc_biguint<6>(ap_const_lv6_1) + sc_biguint<6>(ap_phi_mux_oc2_0_0_phi_fu_13686_p4.read()));
}

void expand_conv2::thread_add_ln99_1_fu_19131_p2() {
    add_ln99_1_fu_19131_p2 = (!indvar_flatten6_reg_13693.read().is_01() || !ap_const_lv12_1.is_01())? sc_lv<12>(): (sc_biguint<12>(indvar_flatten6_reg_13693.read()) + sc_biguint<12>(ap_const_lv12_1));
}

void expand_conv2::thread_add_ln99_fu_19021_p2() {
    add_ln99_fu_19021_p2 = (!ap_const_lv6_1.is_01() || !select_ln102_fu_18983_p3.read().is_01())? sc_lv<6>(): (sc_biguint<6>(ap_const_lv6_1) + sc_biguint<6>(select_ln102_fu_18983_p3.read()));
}

void expand_conv2::thread_and_ln102_fu_19015_p2() {
    and_ln102_fu_19015_p2 = (icmp_ln100_fu_19009_p2.read() & xor_ln102_fu_19003_p2.read());
}

void expand_conv2::thread_and_ln113_fu_19302_p2() {
    and_ln113_fu_19302_p2 = (icmp_ln111_fu_19296_p2.read() & xor_ln113_fu_19290_p2.read());
}

void expand_conv2::thread_and_ln52_1_fu_18640_p2() {
    and_ln52_1_fu_18640_p2 = (icmp_ln52_2_fu_18628_p2.read() & icmp_ln52_3_fu_18634_p2.read());
}

void expand_conv2::thread_and_ln52_2_fu_18646_p2() {
    and_ln52_2_fu_18646_p2 = (and_ln52_1_fu_18640_p2.read() & select_ln41_3_fu_18610_p3.read());
}

void expand_conv2::thread_and_ln52_3_fu_18604_p2() {
    and_ln52_3_fu_18604_p2 = (icmp_ln52_4_fu_18544_p2.read() & icmp_ln52_5_fu_18550_p2.read());
}

void expand_conv2::thread_and_ln52_fu_18496_p2() {
    and_ln52_fu_18496_p2 = (icmp_ln52_fu_18484_p2.read() & icmp_ln52_1_fu_18490_p2.read());
}

void expand_conv2::thread_and_ln68_fu_18714_p2() {
    and_ln68_fu_18714_p2 = (select_ln41_1_fu_18588_p3.read() & icmp_ln68_2_fu_18708_p2.read());
}

void expand_conv2::thread_ap_CS_fsm_pp0_stage0() {
    ap_CS_fsm_pp0_stage0 = ap_CS_fsm.read()[22];
}

void expand_conv2::thread_ap_CS_fsm_pp1_stage0() {
    ap_CS_fsm_pp1_stage0 = ap_CS_fsm.read()[24];
}

void expand_conv2::thread_ap_CS_fsm_pp2_stage0() {
    ap_CS_fsm_pp2_stage0 = ap_CS_fsm.read()[26];
}

void expand_conv2::thread_ap_CS_fsm_state1() {
    ap_CS_fsm_state1 = ap_CS_fsm.read()[0];
}

void expand_conv2::thread_ap_CS_fsm_state10() {
    ap_CS_fsm_state10 = ap_CS_fsm.read()[9];
}

void expand_conv2::thread_ap_CS_fsm_state11() {
    ap_CS_fsm_state11 = ap_CS_fsm.read()[10];
}

void expand_conv2::thread_ap_CS_fsm_state12() {
    ap_CS_fsm_state12 = ap_CS_fsm.read()[11];
}

void expand_conv2::thread_ap_CS_fsm_state13() {
    ap_CS_fsm_state13 = ap_CS_fsm.read()[12];
}

void expand_conv2::thread_ap_CS_fsm_state14() {
    ap_CS_fsm_state14 = ap_CS_fsm.read()[13];
}

void expand_conv2::thread_ap_CS_fsm_state15() {
    ap_CS_fsm_state15 = ap_CS_fsm.read()[14];
}

void expand_conv2::thread_ap_CS_fsm_state16() {
    ap_CS_fsm_state16 = ap_CS_fsm.read()[15];
}

void expand_conv2::thread_ap_CS_fsm_state17() {
    ap_CS_fsm_state17 = ap_CS_fsm.read()[16];
}

void expand_conv2::thread_ap_CS_fsm_state18() {
    ap_CS_fsm_state18 = ap_CS_fsm.read()[17];
}

void expand_conv2::thread_ap_CS_fsm_state19() {
    ap_CS_fsm_state19 = ap_CS_fsm.read()[18];
}

void expand_conv2::thread_ap_CS_fsm_state2() {
    ap_CS_fsm_state2 = ap_CS_fsm.read()[1];
}

void expand_conv2::thread_ap_CS_fsm_state20() {
    ap_CS_fsm_state20 = ap_CS_fsm.read()[19];
}

void expand_conv2::thread_ap_CS_fsm_state21() {
    ap_CS_fsm_state21 = ap_CS_fsm.read()[20];
}

void expand_conv2::thread_ap_CS_fsm_state22() {
    ap_CS_fsm_state22 = ap_CS_fsm.read()[21];
}

void expand_conv2::thread_ap_CS_fsm_state3() {
    ap_CS_fsm_state3 = ap_CS_fsm.read()[2];
}

void expand_conv2::thread_ap_CS_fsm_state4() {
    ap_CS_fsm_state4 = ap_CS_fsm.read()[3];
}

void expand_conv2::thread_ap_CS_fsm_state5() {
    ap_CS_fsm_state5 = ap_CS_fsm.read()[4];
}

void expand_conv2::thread_ap_CS_fsm_state6() {
    ap_CS_fsm_state6 = ap_CS_fsm.read()[5];
}

void expand_conv2::thread_ap_CS_fsm_state65() {
    ap_CS_fsm_state65 = ap_CS_fsm.read()[23];
}

void expand_conv2::thread_ap_CS_fsm_state68() {
    ap_CS_fsm_state68 = ap_CS_fsm.read()[25];
}

void expand_conv2::thread_ap_CS_fsm_state7() {
    ap_CS_fsm_state7 = ap_CS_fsm.read()[6];
}

void expand_conv2::thread_ap_CS_fsm_state71() {
    ap_CS_fsm_state71 = ap_CS_fsm.read()[27];
}

void expand_conv2::thread_ap_CS_fsm_state8() {
    ap_CS_fsm_state8 = ap_CS_fsm.read()[7];
}

void expand_conv2::thread_ap_CS_fsm_state9() {
    ap_CS_fsm_state9 = ap_CS_fsm.read()[8];
}

void expand_conv2::thread_ap_block_pp0() {
    ap_block_pp0 = (esl_seteq<1,28,28>(ap_ST_fsm_pp0_stage0, ap_CS_fsm.read()) && esl_seteq<1,1,1>(ap_const_boolean_1, ap_block_pp0_stage0_subdone.read()));
}

void expand_conv2::thread_ap_block_pp0_stage0() {
    ap_block_pp0_stage0 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_pp0_stage0_11001() {
    ap_block_pp0_stage0_11001 = (esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter1.read()) && esl_seteq<1,1,1>(ap_const_logic_0, in_stream_V_empty_n.read()) && esl_seteq<1,1,1>(ap_const_boolean_1, ap_predicate_op3321_read_state24.read()));
}

void expand_conv2::thread_ap_block_pp0_stage0_subdone() {
    ap_block_pp0_stage0_subdone = (esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter1.read()) && esl_seteq<1,1,1>(ap_const_logic_0, in_stream_V_empty_n.read()) && esl_seteq<1,1,1>(ap_const_boolean_1, ap_predicate_op3321_read_state24.read()));
}

void expand_conv2::thread_ap_block_pp1() {
    ap_block_pp1 = (esl_seteq<1,28,28>(ap_ST_fsm_pp1_stage0, ap_CS_fsm.read()) && esl_seteq<1,1,1>(ap_const_boolean_1, ap_block_pp1_stage0_subdone.read()));
}

void expand_conv2::thread_ap_block_pp1_stage0() {
    ap_block_pp1_stage0 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_pp1_stage0_11001() {
    ap_block_pp1_stage0_11001 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_pp1_stage0_subdone() {
    ap_block_pp1_stage0_subdone = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_pp2() {
    ap_block_pp2 = (esl_seteq<1,28,28>(ap_ST_fsm_pp2_stage0, ap_CS_fsm.read()) && esl_seteq<1,1,1>(ap_const_boolean_1, ap_block_pp2_stage0_subdone.read()));
}

void expand_conv2::thread_ap_block_pp2_stage0() {
    ap_block_pp2_stage0 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_pp2_stage0_01001() {
    ap_block_pp2_stage0_01001 = (esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp2_iter1.read()) && esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln109_reg_30881.read()) && esl_seteq<1,1,1>(ap_const_logic_0, out_stream_V_full_n.read()));
}

void expand_conv2::thread_ap_block_pp2_stage0_11001() {
    ap_block_pp2_stage0_11001 = (esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp2_iter1.read()) && esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln109_reg_30881.read()) && esl_seteq<1,1,1>(ap_const_logic_0, out_stream_V_full_n.read()));
}

void expand_conv2::thread_ap_block_pp2_stage0_subdone() {
    ap_block_pp2_stage0_subdone = (esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp2_iter1.read()) && esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln109_reg_30881.read()) && esl_seteq<1,1,1>(ap_const_logic_0, out_stream_V_full_n.read()));
}

void expand_conv2::thread_ap_block_state1() {
    ap_block_state1 = (esl_seteq<1,1,1>(ap_const_logic_0, real_start.read()) || esl_seteq<1,1,1>(ap_done_reg.read(), ap_const_logic_1));
}

void expand_conv2::thread_ap_block_state23_pp0_stage0_iter0() {
    ap_block_state23_pp0_stage0_iter0 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state24_pp0_stage0_iter1() {
    ap_block_state24_pp0_stage0_iter1 = (esl_seteq<1,1,1>(ap_const_logic_0, in_stream_V_empty_n.read()) && esl_seteq<1,1,1>(ap_const_boolean_1, ap_predicate_op3321_read_state24.read()));
}

void expand_conv2::thread_ap_block_state25_pp0_stage0_iter2() {
    ap_block_state25_pp0_stage0_iter2 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state26_pp0_stage0_iter3() {
    ap_block_state26_pp0_stage0_iter3 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state27_pp0_stage0_iter4() {
    ap_block_state27_pp0_stage0_iter4 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state28_pp0_stage0_iter5() {
    ap_block_state28_pp0_stage0_iter5 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state29_pp0_stage0_iter6() {
    ap_block_state29_pp0_stage0_iter6 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state30_pp0_stage0_iter7() {
    ap_block_state30_pp0_stage0_iter7 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state31_pp0_stage0_iter8() {
    ap_block_state31_pp0_stage0_iter8 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state32_pp0_stage0_iter9() {
    ap_block_state32_pp0_stage0_iter9 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state33_pp0_stage0_iter10() {
    ap_block_state33_pp0_stage0_iter10 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state34_pp0_stage0_iter11() {
    ap_block_state34_pp0_stage0_iter11 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state35_pp0_stage0_iter12() {
    ap_block_state35_pp0_stage0_iter12 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state36_pp0_stage0_iter13() {
    ap_block_state36_pp0_stage0_iter13 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state37_pp0_stage0_iter14() {
    ap_block_state37_pp0_stage0_iter14 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state38_pp0_stage0_iter15() {
    ap_block_state38_pp0_stage0_iter15 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state39_pp0_stage0_iter16() {
    ap_block_state39_pp0_stage0_iter16 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state40_pp0_stage0_iter17() {
    ap_block_state40_pp0_stage0_iter17 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state41_pp0_stage0_iter18() {
    ap_block_state41_pp0_stage0_iter18 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state42_pp0_stage0_iter19() {
    ap_block_state42_pp0_stage0_iter19 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state43_pp0_stage0_iter20() {
    ap_block_state43_pp0_stage0_iter20 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state44_pp0_stage0_iter21() {
    ap_block_state44_pp0_stage0_iter21 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state45_pp0_stage0_iter22() {
    ap_block_state45_pp0_stage0_iter22 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state46_pp0_stage0_iter23() {
    ap_block_state46_pp0_stage0_iter23 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state47_pp0_stage0_iter24() {
    ap_block_state47_pp0_stage0_iter24 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state48_pp0_stage0_iter25() {
    ap_block_state48_pp0_stage0_iter25 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state49_pp0_stage0_iter26() {
    ap_block_state49_pp0_stage0_iter26 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state50_pp0_stage0_iter27() {
    ap_block_state50_pp0_stage0_iter27 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state51_pp0_stage0_iter28() {
    ap_block_state51_pp0_stage0_iter28 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state52_pp0_stage0_iter29() {
    ap_block_state52_pp0_stage0_iter29 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state53_pp0_stage0_iter30() {
    ap_block_state53_pp0_stage0_iter30 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state54_pp0_stage0_iter31() {
    ap_block_state54_pp0_stage0_iter31 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state55_pp0_stage0_iter32() {
    ap_block_state55_pp0_stage0_iter32 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state56_pp0_stage0_iter33() {
    ap_block_state56_pp0_stage0_iter33 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state57_pp0_stage0_iter34() {
    ap_block_state57_pp0_stage0_iter34 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state58_pp0_stage0_iter35() {
    ap_block_state58_pp0_stage0_iter35 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state59_pp0_stage0_iter36() {
    ap_block_state59_pp0_stage0_iter36 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state60_pp0_stage0_iter37() {
    ap_block_state60_pp0_stage0_iter37 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state61_pp0_stage0_iter38() {
    ap_block_state61_pp0_stage0_iter38 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state62_pp0_stage0_iter39() {
    ap_block_state62_pp0_stage0_iter39 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state63_pp0_stage0_iter40() {
    ap_block_state63_pp0_stage0_iter40 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state64_pp0_stage0_iter41() {
    ap_block_state64_pp0_stage0_iter41 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state66_pp1_stage0_iter0() {
    ap_block_state66_pp1_stage0_iter0 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state67_pp1_stage0_iter1() {
    ap_block_state67_pp1_stage0_iter1 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state69_pp2_stage0_iter0() {
    ap_block_state69_pp2_stage0_iter0 = !esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_block_state70_pp2_stage0_iter1() {
    ap_block_state70_pp2_stage0_iter1 = (esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln109_reg_30881.read()) && esl_seteq<1,1,1>(ap_const_logic_0, out_stream_V_full_n.read()));
}

void expand_conv2::thread_ap_condition_5707() {
    ap_condition_5707 = (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp0_stage0.read()) && esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0) && esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter0.read()));
}

void expand_conv2::thread_ap_condition_5940() {
    ap_condition_5940 = (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp0_stage0.read()) && esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter1.read()) && esl_seteq<1,1,1>(ap_block_pp0_stage0_11001.read(), ap_const_boolean_0));
}

void expand_conv2::thread_ap_condition_pp0_exit_iter1_state24() {
    if ((esl_seteq<1,1,1>(ap_enable_reg_pp0_iter1.read(), ap_const_logic_1) && 
         esl_seteq<1,1,1>(ap_enable_reg_pp0_iter0.read(), ap_const_logic_0))) {
        ap_condition_pp0_exit_iter1_state24 = ap_const_logic_1;
    } else {
        ap_condition_pp0_exit_iter1_state24 = ap_const_logic_0;
    }
}

void expand_conv2::thread_ap_condition_pp1_exit_iter0_state66() {
    if (esl_seteq<1,1,1>(ap_const_lv1_1, icmp_ln98_fu_18959_p2.read())) {
        ap_condition_pp1_exit_iter0_state66 = ap_const_logic_1;
    } else {
        ap_condition_pp1_exit_iter0_state66 = ap_const_logic_0;
    }
}

void expand_conv2::thread_ap_condition_pp2_exit_iter0_state69() {
    if (esl_seteq<1,1,1>(ap_const_lv1_1, icmp_ln109_fu_19246_p2.read())) {
        ap_condition_pp2_exit_iter0_state69 = ap_const_logic_1;
    } else {
        ap_condition_pp2_exit_iter0_state69 = ap_const_logic_0;
    }
}

void expand_conv2::thread_ap_done() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state71.read())) {
        ap_done = ap_const_logic_1;
    } else {
        ap_done = ap_done_reg.read();
    }
}

void expand_conv2::thread_ap_enable_operation_3279() {
    ap_enable_operation_3279 = esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln41_fu_18502_p2.read());
}

void expand_conv2::thread_ap_enable_operation_3324() {
    ap_enable_operation_3324 = esl_seteq<1,1,1>(icmp_ln41_reg_27085.read(), ap_const_lv1_0);
}

void expand_conv2::thread_ap_enable_operation_3325() {
    ap_enable_operation_3325 = esl_seteq<1,1,1>(icmp_ln41_reg_27085.read(), ap_const_lv1_0);
}

void expand_conv2::thread_ap_enable_operation_3326() {
    ap_enable_operation_3326 = esl_seteq<1,1,1>(icmp_ln41_reg_27085.read(), ap_const_lv1_0);
}

void expand_conv2::thread_ap_enable_operation_3327() {
    ap_enable_operation_3327 = esl_seteq<1,1,1>(icmp_ln41_reg_27085.read(), ap_const_lv1_0);
}

void expand_conv2::thread_ap_enable_operation_3368() {
    ap_enable_operation_3368 = esl_seteq<1,1,1>(ap_const_boolean_1, ap_const_boolean_1);
}

void expand_conv2::thread_ap_enable_pp0() {
    ap_enable_pp0 = (ap_idle_pp0.read() ^ ap_const_logic_1);
}

void expand_conv2::thread_ap_enable_pp1() {
    ap_enable_pp1 = (ap_idle_pp1.read() ^ ap_const_logic_1);
}

void expand_conv2::thread_ap_enable_pp2() {
    ap_enable_pp2 = (ap_idle_pp2.read() ^ ap_const_logic_1);
}

void expand_conv2::thread_ap_enable_state23_pp0_iter0_stage0() {
    ap_enable_state23_pp0_iter0_stage0 = (esl_seteq<1,1,1>(ap_enable_reg_pp0_iter0.read(), ap_const_logic_1) && esl_seteq<1,1,1>(ap_CS_fsm_pp0_stage0.read(), ap_const_logic_1));
}

void expand_conv2::thread_ap_enable_state24_pp0_iter1_stage0() {
    ap_enable_state24_pp0_iter1_stage0 = (esl_seteq<1,1,1>(ap_enable_reg_pp0_iter1.read(), ap_const_logic_1) && esl_seteq<1,1,1>(ap_CS_fsm_pp0_stage0.read(), ap_const_logic_1));
}

void expand_conv2::thread_ap_enable_state25_pp0_iter2_stage0() {
    ap_enable_state25_pp0_iter2_stage0 = (esl_seteq<1,1,1>(ap_CS_fsm_pp0_stage0.read(), ap_const_logic_1) && esl_seteq<1,1,1>(ap_enable_reg_pp0_iter2.read(), ap_const_logic_1));
}

void expand_conv2::thread_ap_idle() {
    if ((esl_seteq<1,1,1>(ap_const_logic_0, real_start.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state1.read()))) {
        ap_idle = ap_const_logic_1;
    } else {
        ap_idle = ap_const_logic_0;
    }
}

void expand_conv2::thread_ap_idle_pp0() {
    if ((esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter1.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter2.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter3.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter4.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter5.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter6.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter7.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter8.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter9.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter10.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter11.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter12.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter13.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter14.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter15.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter16.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter17.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter18.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter19.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter20.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter21.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter22.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter23.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter24.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter25.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter26.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter27.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter28.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter29.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter30.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter31.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter32.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter33.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter34.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter35.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter36.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter37.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter38.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter39.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter40.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp0_iter41.read()))) {
        ap_idle_pp0 = ap_const_logic_1;
    } else {
        ap_idle_pp0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_ap_idle_pp1() {
    if ((esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp1_iter0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp1_iter1.read()))) {
        ap_idle_pp1 = ap_const_logic_1;
    } else {
        ap_idle_pp1 = ap_const_logic_0;
    }
}

void expand_conv2::thread_ap_idle_pp2() {
    if ((esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp2_iter0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_0, ap_enable_reg_pp2_iter1.read()))) {
        ap_idle_pp2 = ap_const_logic_1;
    } else {
        ap_idle_pp2 = ap_const_logic_0;
    }
}

void expand_conv2::thread_ap_phi_mux_h3_0_0_phi_fu_13708_p4() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter1.read()) && 
         esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln98_reg_30651.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        ap_phi_mux_h3_0_0_phi_fu_13708_p4 = select_ln102_3_reg_30670.read();
    } else {
        ap_phi_mux_h3_0_0_phi_fu_13708_p4 = h3_0_0_reg_13704.read();
    }
}

void expand_conv2::thread_ap_phi_mux_h6_0_0_phi_fu_13763_p4() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp2_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp2_iter1.read()) && 
         esl_seteq<1,1,1>(ap_block_pp2_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln109_reg_30881.read()))) {
        ap_phi_mux_h6_0_0_phi_fu_13763_p4 = select_ln113_3_reg_30900.read();
    } else {
        ap_phi_mux_h6_0_0_phi_fu_13763_p4 = h6_0_0_reg_13759.read();
    }
}

void expand_conv2::thread_ap_phi_mux_oc2_0_0_phi_fu_13686_p4() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp1_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp1_iter1.read()) && 
         esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln98_reg_30651.read()) && 
         esl_seteq<1,1,1>(ap_block_pp1_stage0.read(), ap_const_boolean_0))) {
        ap_phi_mux_oc2_0_0_phi_fu_13686_p4 = select_ln102_1_reg_30660.read();
    } else {
        ap_phi_mux_oc2_0_0_phi_fu_13686_p4 = oc2_0_0_reg_13682.read();
    }
}

void expand_conv2::thread_ap_phi_mux_oc5_0_0_phi_fu_13741_p4() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp2_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp2_iter1.read()) && 
         esl_seteq<1,1,1>(ap_block_pp2_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln109_reg_30881.read()))) {
        ap_phi_mux_oc5_0_0_phi_fu_13741_p4 = select_ln113_1_reg_30890.read();
    } else {
        ap_phi_mux_oc5_0_0_phi_fu_13741_p4 = oc5_0_0_reg_13737.read();
    }
}

void expand_conv2::thread_ap_phi_mux_r_0_0_phi_fu_13639_p4() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp0_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter1.read()) && 
         esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(icmp_ln41_reg_27085.read(), ap_const_lv1_0))) {
        ap_phi_mux_r_0_0_phi_fu_13639_p4 = select_ln41_2_reg_27099.read();
    } else {
        ap_phi_mux_r_0_0_phi_fu_13639_p4 = r_0_0_reg_13635.read();
    }
}

void expand_conv2::thread_ap_phi_mux_window_val_2_2_1_phi_fu_13661_p4() {
    if ((esl_seteq<1,1,1>(icmp_ln41_reg_27085.read(), ap_const_lv1_0) && 
         esl_seteq<1,1,1>(and_ln52_2_reg_27105.read(), ap_const_lv1_1))) {
        ap_phi_mux_window_val_2_2_1_phi_fu_13661_p4 = in_stream_V_dout.read();
    } else {
        ap_phi_mux_window_val_2_2_1_phi_fu_13661_p4 = ap_phi_reg_pp0_iter1_window_val_2_2_1_reg_13657.read();
    }
}

void expand_conv2::thread_ap_phi_reg_pp0_iter0_window_val_2_2_1_reg_13657() {
    ap_phi_reg_pp0_iter0_window_val_2_2_1_reg_13657 =  (sc_lv<32>) ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX");
}

void expand_conv2::thread_ap_predicate_op3321_read_state24() {
    ap_predicate_op3321_read_state24 = (esl_seteq<1,1,1>(icmp_ln41_reg_27085.read(), ap_const_lv1_0) && esl_seteq<1,1,1>(and_ln52_2_reg_27105.read(), ap_const_lv1_1));
}

void expand_conv2::thread_ap_ready() {
    ap_ready = internal_ap_ready.read();
}

void expand_conv2::thread_ap_sig_allocacmp_window_val_0_0_2_l() {
    if ((esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_pp0_stage0.read()) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter1.read()) && 
         esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(icmp_ln41_reg_27085.read(), ap_const_lv1_0))) {
        ap_sig_allocacmp_window_val_0_0_2_l = ap_sig_allocacmp_window_val_0_1_2.read();
    } else {
        ap_sig_allocacmp_window_val_0_0_2_l = window_val_0_0_2_fu_1002.read();
    }
}

void expand_conv2::thread_ap_sig_allocacmp_window_val_0_1_2() {
    if ((esl_seteq<1,1,1>(ap_block_pp0_stage0.read(), ap_const_boolean_0) && 
         esl_seteq<1,1,1>(ap_const_logic_1, ap_enable_reg_pp0_iter2.read()) && 
         esl_seteq<1,1,1>(ap_const_lv1_0, icmp_ln41_reg_27085_pp0_iter1_reg.read()))) {
        ap_sig_allocacmp_window_val_0_1_2 = linebuf_val_1_q0.read();
    } else {
        ap_sig_allocacmp_window_val_0_1_2 = window_val_0_1_1_fu_1006.read();
    }
}

void expand_conv2::thread_expand2_weight_0_0_0_address0() {
    expand2_weight_0_0_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_0_0_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_0_0_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_0_0_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_0_0_1_address0() {
    expand2_weight_0_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_0_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_0_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_0_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_0_0_2_address0() {
    expand2_weight_0_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_0_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_0_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_0_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_0_1_0_address0() {
    expand2_weight_0_1_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_0_1_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_0_1_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_0_1_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_0_1_1_address0() {
    expand2_weight_0_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_0_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_0_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_0_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_0_1_2_address0() {
    expand2_weight_0_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_0_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_0_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_0_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_0_2_0_address0() {
    expand2_weight_0_2_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_0_2_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_0_2_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_0_2_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_0_2_1_address0() {
    expand2_weight_0_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_0_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_0_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_0_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_0_2_2_address0() {
    expand2_weight_0_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_0_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_0_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_0_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_10_0_1_address0() {
    expand2_weight_10_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_10_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_10_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_10_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_10_0_2_address0() {
    expand2_weight_10_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_10_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_10_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_10_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_10_0_s_address0() {
    expand2_weight_10_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_10_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_10_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_10_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_10_1_1_address0() {
    expand2_weight_10_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_10_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_10_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_10_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_10_1_2_address0() {
    expand2_weight_10_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_10_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_10_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_10_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_10_1_s_address0() {
    expand2_weight_10_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_10_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_10_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_10_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_10_2_1_address0() {
    expand2_weight_10_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_10_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_10_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_10_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_10_2_2_address0() {
    expand2_weight_10_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_10_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_10_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_10_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_10_2_s_address0() {
    expand2_weight_10_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_10_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_10_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_10_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_11_0_1_address0() {
    expand2_weight_11_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_11_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_11_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_11_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_11_0_2_address0() {
    expand2_weight_11_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_11_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_11_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_11_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_11_0_s_address0() {
    expand2_weight_11_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_11_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_11_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_11_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_11_1_1_address0() {
    expand2_weight_11_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_11_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_11_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_11_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_11_1_2_address0() {
    expand2_weight_11_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_11_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_11_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_11_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_11_1_s_address0() {
    expand2_weight_11_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_11_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_11_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_11_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_11_2_1_address0() {
    expand2_weight_11_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_11_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_11_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_11_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_11_2_2_address0() {
    expand2_weight_11_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_11_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_11_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_11_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_11_2_s_address0() {
    expand2_weight_11_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_11_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_11_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_11_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_12_0_1_address0() {
    expand2_weight_12_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_12_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_12_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_12_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_12_0_2_address0() {
    expand2_weight_12_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_12_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_12_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_12_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_12_0_s_address0() {
    expand2_weight_12_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_12_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_12_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_12_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_12_1_1_address0() {
    expand2_weight_12_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_12_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_12_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_12_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_12_1_2_address0() {
    expand2_weight_12_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_12_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_12_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_12_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_12_1_s_address0() {
    expand2_weight_12_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_12_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_12_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_12_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_12_2_1_address0() {
    expand2_weight_12_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_12_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_12_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_12_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_12_2_2_address0() {
    expand2_weight_12_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_12_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_12_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_12_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_12_2_s_address0() {
    expand2_weight_12_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_12_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_12_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_12_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_13_0_1_address0() {
    expand2_weight_13_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_13_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_13_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_13_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_13_0_2_address0() {
    expand2_weight_13_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_13_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_13_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_13_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_13_0_s_address0() {
    expand2_weight_13_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_13_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_13_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_13_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_13_1_1_address0() {
    expand2_weight_13_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_13_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_13_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_13_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_13_1_2_address0() {
    expand2_weight_13_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_13_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_13_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_13_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_13_1_s_address0() {
    expand2_weight_13_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_13_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_13_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_13_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_13_2_1_address0() {
    expand2_weight_13_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_13_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_13_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_13_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_13_2_2_address0() {
    expand2_weight_13_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_13_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_13_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_13_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_13_2_s_address0() {
    expand2_weight_13_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_13_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_13_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_13_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_14_0_1_address0() {
    expand2_weight_14_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_14_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_14_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_14_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_14_0_2_address0() {
    expand2_weight_14_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_14_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_14_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_14_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_14_0_s_address0() {
    expand2_weight_14_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_14_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_14_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_14_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_14_1_1_address0() {
    expand2_weight_14_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_14_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_14_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_14_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_14_1_2_address0() {
    expand2_weight_14_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_14_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_14_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_14_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_14_1_s_address0() {
    expand2_weight_14_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_14_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_14_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_14_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_14_2_1_address0() {
    expand2_weight_14_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_14_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_14_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_14_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_14_2_2_address0() {
    expand2_weight_14_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_14_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_14_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_14_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_14_2_s_address0() {
    expand2_weight_14_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_14_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_14_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_14_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_15_0_1_address0() {
    expand2_weight_15_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_15_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_15_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_15_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_15_0_2_address0() {
    expand2_weight_15_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_15_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_15_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_15_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_15_0_s_address0() {
    expand2_weight_15_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_15_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_15_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_15_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_15_1_1_address0() {
    expand2_weight_15_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_15_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_15_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_15_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_15_1_2_address0() {
    expand2_weight_15_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_15_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_15_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_15_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_15_1_s_address0() {
    expand2_weight_15_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_15_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_15_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_15_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_15_2_1_address0() {
    expand2_weight_15_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_15_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_15_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_15_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_15_2_2_address0() {
    expand2_weight_15_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_15_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_15_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_15_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_15_2_s_address0() {
    expand2_weight_15_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_15_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_15_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_15_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_16_0_1_address0() {
    expand2_weight_16_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_16_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_16_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_16_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_16_0_2_address0() {
    expand2_weight_16_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_16_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_16_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_16_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_16_0_s_address0() {
    expand2_weight_16_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_16_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_16_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_16_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_16_1_1_address0() {
    expand2_weight_16_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_16_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_16_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_16_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_16_1_2_address0() {
    expand2_weight_16_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_16_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_16_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_16_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_16_1_s_address0() {
    expand2_weight_16_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_16_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_16_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_16_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_16_2_1_address0() {
    expand2_weight_16_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_16_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_16_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_16_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_16_2_2_address0() {
    expand2_weight_16_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_16_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_16_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_16_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_16_2_s_address0() {
    expand2_weight_16_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_16_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_16_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_16_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_17_0_1_address0() {
    expand2_weight_17_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_17_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_17_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_17_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_17_0_2_address0() {
    expand2_weight_17_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_17_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_17_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_17_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_17_0_s_address0() {
    expand2_weight_17_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_17_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_17_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_17_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_17_1_1_address0() {
    expand2_weight_17_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_17_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_17_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_17_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_17_1_2_address0() {
    expand2_weight_17_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_17_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_17_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_17_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_17_1_s_address0() {
    expand2_weight_17_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_17_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_17_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_17_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_17_2_1_address0() {
    expand2_weight_17_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_17_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_17_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_17_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_17_2_2_address0() {
    expand2_weight_17_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_17_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_17_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_17_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_17_2_s_address0() {
    expand2_weight_17_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_17_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_17_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_17_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_18_0_1_address0() {
    expand2_weight_18_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_18_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_18_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_18_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_18_0_2_address0() {
    expand2_weight_18_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_18_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_18_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_18_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_18_0_s_address0() {
    expand2_weight_18_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_18_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_18_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_18_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_18_1_1_address0() {
    expand2_weight_18_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_18_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_18_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_18_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_18_1_2_address0() {
    expand2_weight_18_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_18_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_18_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_18_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_18_1_s_address0() {
    expand2_weight_18_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_18_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_18_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_18_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_18_2_1_address0() {
    expand2_weight_18_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_18_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_18_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_18_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_18_2_2_address0() {
    expand2_weight_18_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_18_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_18_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_18_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_18_2_s_address0() {
    expand2_weight_18_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_18_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_18_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_18_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_19_0_1_address0() {
    expand2_weight_19_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_19_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_19_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_19_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_19_0_2_address0() {
    expand2_weight_19_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_19_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_19_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_19_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_19_0_s_address0() {
    expand2_weight_19_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_19_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_19_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_19_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_19_1_1_address0() {
    expand2_weight_19_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_19_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_19_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_19_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_19_1_2_address0() {
    expand2_weight_19_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_19_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_19_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_19_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_19_1_s_address0() {
    expand2_weight_19_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_19_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_19_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_19_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_19_2_1_address0() {
    expand2_weight_19_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_19_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_19_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_19_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_19_2_2_address0() {
    expand2_weight_19_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_19_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_19_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_19_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_19_2_s_address0() {
    expand2_weight_19_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_19_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_19_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_19_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_1_0_0_address0() {
    expand2_weight_1_0_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_1_0_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_1_0_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_1_0_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_1_0_1_address0() {
    expand2_weight_1_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_1_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_1_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_1_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_1_0_2_address0() {
    expand2_weight_1_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_1_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_1_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_1_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_1_1_0_address0() {
    expand2_weight_1_1_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_1_1_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_1_1_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_1_1_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_1_1_1_address0() {
    expand2_weight_1_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_1_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_1_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_1_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_1_1_2_address0() {
    expand2_weight_1_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_1_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_1_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_1_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_1_2_0_address0() {
    expand2_weight_1_2_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_1_2_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_1_2_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_1_2_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_1_2_1_address0() {
    expand2_weight_1_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_1_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_1_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_1_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_1_2_2_address0() {
    expand2_weight_1_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_1_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_1_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_1_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_20_0_1_address0() {
    expand2_weight_20_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_20_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_20_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_20_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_20_0_2_address0() {
    expand2_weight_20_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_20_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_20_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_20_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_20_0_s_address0() {
    expand2_weight_20_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_20_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_20_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_20_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_20_1_1_address0() {
    expand2_weight_20_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_20_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_20_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_20_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_20_1_2_address0() {
    expand2_weight_20_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_20_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_20_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_20_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_20_1_s_address0() {
    expand2_weight_20_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_20_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_20_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_20_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_20_2_1_address0() {
    expand2_weight_20_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_20_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_20_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_20_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_20_2_2_address0() {
    expand2_weight_20_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_20_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_20_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_20_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_20_2_s_address0() {
    expand2_weight_20_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_20_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_20_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_20_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_21_0_1_address0() {
    expand2_weight_21_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_21_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_21_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_21_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_21_0_2_address0() {
    expand2_weight_21_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_21_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_21_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_21_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_21_0_s_address0() {
    expand2_weight_21_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_21_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_21_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_21_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_21_1_1_address0() {
    expand2_weight_21_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_21_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_21_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_21_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_21_1_2_address0() {
    expand2_weight_21_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_21_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_21_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_21_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_21_1_s_address0() {
    expand2_weight_21_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_21_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_21_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_21_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_21_2_1_address0() {
    expand2_weight_21_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_21_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_21_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_21_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_21_2_2_address0() {
    expand2_weight_21_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_21_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_21_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_21_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_21_2_s_address0() {
    expand2_weight_21_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_21_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_21_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_21_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_22_0_1_address0() {
    expand2_weight_22_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_22_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_22_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_22_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_22_0_2_address0() {
    expand2_weight_22_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_22_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_22_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_22_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_22_0_s_address0() {
    expand2_weight_22_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_22_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_22_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_22_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_22_1_1_address0() {
    expand2_weight_22_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_22_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_22_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_22_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_22_1_2_address0() {
    expand2_weight_22_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_22_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_22_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_22_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_22_1_s_address0() {
    expand2_weight_22_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_22_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_22_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_22_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_22_2_1_address0() {
    expand2_weight_22_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_22_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_22_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_22_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_22_2_2_address0() {
    expand2_weight_22_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_22_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_22_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_22_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_22_2_s_address0() {
    expand2_weight_22_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_22_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_22_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_22_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_23_0_1_address0() {
    expand2_weight_23_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_23_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_23_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_23_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_23_0_2_address0() {
    expand2_weight_23_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_23_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_23_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_23_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_23_0_s_address0() {
    expand2_weight_23_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_23_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_23_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_23_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_23_1_1_address0() {
    expand2_weight_23_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_23_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_23_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_23_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_23_1_2_address0() {
    expand2_weight_23_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_23_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_23_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_23_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_23_1_s_address0() {
    expand2_weight_23_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_23_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_23_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_23_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_23_2_1_address0() {
    expand2_weight_23_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_23_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_23_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_23_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_23_2_2_address0() {
    expand2_weight_23_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_23_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_23_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_23_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_23_2_s_address0() {
    expand2_weight_23_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_23_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_23_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_23_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_24_0_1_address0() {
    expand2_weight_24_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_24_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_24_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_24_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_24_0_2_address0() {
    expand2_weight_24_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_24_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_24_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_24_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_24_0_s_address0() {
    expand2_weight_24_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_24_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_24_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_24_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_24_1_1_address0() {
    expand2_weight_24_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_24_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_24_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_24_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_24_1_2_address0() {
    expand2_weight_24_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_24_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_24_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_24_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_24_1_s_address0() {
    expand2_weight_24_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_24_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_24_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_24_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_24_2_1_address0() {
    expand2_weight_24_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_24_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_24_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_24_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_24_2_2_address0() {
    expand2_weight_24_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_24_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_24_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_24_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_24_2_s_address0() {
    expand2_weight_24_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_24_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_24_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_24_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_25_0_1_address0() {
    expand2_weight_25_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_25_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_25_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_25_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_25_0_2_address0() {
    expand2_weight_25_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_25_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_25_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_25_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_25_0_s_address0() {
    expand2_weight_25_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_25_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_25_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_25_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_25_1_1_address0() {
    expand2_weight_25_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_25_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_25_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_25_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_25_1_2_address0() {
    expand2_weight_25_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_25_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_25_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_25_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_25_1_s_address0() {
    expand2_weight_25_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_25_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_25_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_25_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_25_2_1_address0() {
    expand2_weight_25_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_25_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_25_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_25_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_25_2_2_address0() {
    expand2_weight_25_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_25_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_25_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_25_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_25_2_s_address0() {
    expand2_weight_25_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_25_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_25_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_25_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_26_0_1_address0() {
    expand2_weight_26_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_26_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_26_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_26_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_26_0_2_address0() {
    expand2_weight_26_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_26_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_26_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_26_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_26_0_s_address0() {
    expand2_weight_26_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_26_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_26_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_26_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_26_1_1_address0() {
    expand2_weight_26_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_26_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_26_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_26_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_26_1_2_address0() {
    expand2_weight_26_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_26_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_26_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_26_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_26_1_s_address0() {
    expand2_weight_26_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_26_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_26_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_26_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_26_2_1_address0() {
    expand2_weight_26_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_26_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_26_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_26_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_26_2_2_address0() {
    expand2_weight_26_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_26_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_26_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_26_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_26_2_s_address0() {
    expand2_weight_26_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_26_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_26_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_26_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_27_0_1_address0() {
    expand2_weight_27_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_27_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_27_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_27_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_27_0_2_address0() {
    expand2_weight_27_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_27_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_27_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_27_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_27_0_s_address0() {
    expand2_weight_27_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_27_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_27_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_27_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_27_1_1_address0() {
    expand2_weight_27_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_27_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_27_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_27_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_27_1_2_address0() {
    expand2_weight_27_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_27_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_27_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_27_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_27_1_s_address0() {
    expand2_weight_27_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_27_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_27_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_27_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_27_2_1_address0() {
    expand2_weight_27_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_27_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_27_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_27_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_27_2_2_address0() {
    expand2_weight_27_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_27_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_27_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_27_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_27_2_s_address0() {
    expand2_weight_27_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_27_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_27_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_27_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_28_0_1_address0() {
    expand2_weight_28_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_28_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_28_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_28_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_28_0_2_address0() {
    expand2_weight_28_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_28_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_28_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_28_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_28_0_s_address0() {
    expand2_weight_28_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_28_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_28_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_28_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_28_1_1_address0() {
    expand2_weight_28_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_28_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_28_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_28_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_28_1_2_address0() {
    expand2_weight_28_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_28_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_28_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_28_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_28_1_s_address0() {
    expand2_weight_28_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_28_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_28_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_28_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_28_2_1_address0() {
    expand2_weight_28_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_28_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_28_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_28_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_28_2_2_address0() {
    expand2_weight_28_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_28_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_28_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_28_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_28_2_s_address0() {
    expand2_weight_28_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_28_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_28_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_28_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_29_0_1_address0() {
    expand2_weight_29_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_29_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_29_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_29_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_29_0_2_address0() {
    expand2_weight_29_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_29_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_29_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_29_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_29_0_s_address0() {
    expand2_weight_29_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_29_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_29_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_29_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_29_1_1_address0() {
    expand2_weight_29_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_29_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_29_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_29_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_29_1_2_address0() {
    expand2_weight_29_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_29_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_29_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_29_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_29_1_s_address0() {
    expand2_weight_29_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_29_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_29_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_29_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_29_2_1_address0() {
    expand2_weight_29_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_29_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_29_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_29_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_29_2_2_address0() {
    expand2_weight_29_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_29_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_29_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_29_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_29_2_s_address0() {
    expand2_weight_29_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_29_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_29_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_29_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_2_0_0_address0() {
    expand2_weight_2_0_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_2_0_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_2_0_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_2_0_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_2_0_1_address0() {
    expand2_weight_2_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_2_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_2_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_2_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_2_0_2_address0() {
    expand2_weight_2_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_2_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_2_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_2_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_2_1_0_address0() {
    expand2_weight_2_1_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_2_1_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_2_1_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_2_1_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_2_1_1_address0() {
    expand2_weight_2_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_2_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_2_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_2_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_2_1_2_address0() {
    expand2_weight_2_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_2_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_2_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_2_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_2_2_0_address0() {
    expand2_weight_2_2_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_2_2_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_2_2_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_2_2_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_2_2_1_address0() {
    expand2_weight_2_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_2_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_2_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_2_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_2_2_2_address0() {
    expand2_weight_2_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_2_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_2_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_2_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_30_0_1_address0() {
    expand2_weight_30_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_30_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_30_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_30_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_30_0_2_address0() {
    expand2_weight_30_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_30_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_30_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_30_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_30_0_s_address0() {
    expand2_weight_30_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_30_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_30_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_30_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_30_1_1_address0() {
    expand2_weight_30_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_30_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_30_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_30_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_30_1_2_address0() {
    expand2_weight_30_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_30_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_30_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_30_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_30_1_s_address0() {
    expand2_weight_30_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_30_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_30_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_30_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_30_2_1_address0() {
    expand2_weight_30_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_30_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_30_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_30_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_30_2_2_address0() {
    expand2_weight_30_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_30_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_30_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_30_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_30_2_s_address0() {
    expand2_weight_30_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_30_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_30_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_30_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_31_0_1_address0() {
    expand2_weight_31_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_31_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_31_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_31_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_31_0_2_address0() {
    expand2_weight_31_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_31_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_31_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_31_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_31_0_s_address0() {
    expand2_weight_31_0_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_31_0_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_31_0_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_31_0_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_31_1_1_address0() {
    expand2_weight_31_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_31_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_31_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_31_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_31_1_2_address0() {
    expand2_weight_31_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_31_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_31_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_31_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_31_1_s_address0() {
    expand2_weight_31_1_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_31_1_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_31_1_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_31_1_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_31_2_1_address0() {
    expand2_weight_31_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_31_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_31_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_31_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_31_2_2_address0() {
    expand2_weight_31_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_31_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_31_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_31_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_31_2_s_address0() {
    expand2_weight_31_2_s_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_31_2_s_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_31_2_s_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_31_2_s_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_3_0_0_address0() {
    expand2_weight_3_0_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_3_0_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_3_0_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_3_0_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_3_0_1_address0() {
    expand2_weight_3_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_3_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_3_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_3_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_3_0_2_address0() {
    expand2_weight_3_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_3_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_3_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_3_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_3_1_0_address0() {
    expand2_weight_3_1_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_3_1_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_3_1_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_3_1_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_3_1_1_address0() {
    expand2_weight_3_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_3_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_3_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_3_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_3_1_2_address0() {
    expand2_weight_3_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_3_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_3_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_3_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_3_2_0_address0() {
    expand2_weight_3_2_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_3_2_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_3_2_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_3_2_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_3_2_1_address0() {
    expand2_weight_3_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_3_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_3_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_3_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_3_2_2_address0() {
    expand2_weight_3_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_3_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_3_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_3_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_4_0_0_address0() {
    expand2_weight_4_0_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_4_0_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_4_0_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_4_0_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_4_0_1_address0() {
    expand2_weight_4_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_4_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_4_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_4_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_4_0_2_address0() {
    expand2_weight_4_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_4_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_4_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_4_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_4_1_0_address0() {
    expand2_weight_4_1_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_4_1_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_4_1_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_4_1_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_4_1_1_address0() {
    expand2_weight_4_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_4_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_4_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_4_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_4_1_2_address0() {
    expand2_weight_4_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_4_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_4_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_4_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_4_2_0_address0() {
    expand2_weight_4_2_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_4_2_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_4_2_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_4_2_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_4_2_1_address0() {
    expand2_weight_4_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_4_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_4_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_4_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_4_2_2_address0() {
    expand2_weight_4_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_4_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_4_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_4_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_5_0_0_address0() {
    expand2_weight_5_0_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_5_0_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_5_0_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_5_0_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_5_0_1_address0() {
    expand2_weight_5_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_5_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_5_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_5_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_5_0_2_address0() {
    expand2_weight_5_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_5_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_5_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_5_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_5_1_0_address0() {
    expand2_weight_5_1_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_5_1_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_5_1_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_5_1_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_5_1_1_address0() {
    expand2_weight_5_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_5_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_5_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_5_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_5_1_2_address0() {
    expand2_weight_5_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_5_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_5_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_5_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_5_2_0_address0() {
    expand2_weight_5_2_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_5_2_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_5_2_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_5_2_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_5_2_1_address0() {
    expand2_weight_5_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_5_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_5_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_5_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_5_2_2_address0() {
    expand2_weight_5_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_5_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_5_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_5_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_6_0_0_address0() {
    expand2_weight_6_0_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_6_0_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_6_0_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_6_0_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_6_0_1_address0() {
    expand2_weight_6_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_6_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_6_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_6_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_6_0_2_address0() {
    expand2_weight_6_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_6_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_6_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_6_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_6_1_0_address0() {
    expand2_weight_6_1_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_6_1_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_6_1_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_6_1_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_6_1_1_address0() {
    expand2_weight_6_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_6_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_6_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_6_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_6_1_2_address0() {
    expand2_weight_6_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_6_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_6_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_6_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_6_2_0_address0() {
    expand2_weight_6_2_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_6_2_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_6_2_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_6_2_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_6_2_1_address0() {
    expand2_weight_6_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_6_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_6_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_6_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_6_2_2_address0() {
    expand2_weight_6_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_6_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_6_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_6_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_7_0_0_address0() {
    expand2_weight_7_0_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_7_0_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_7_0_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_7_0_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_7_0_1_address0() {
    expand2_weight_7_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_7_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_7_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_7_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_7_0_2_address0() {
    expand2_weight_7_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_7_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_7_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_7_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_7_1_0_address0() {
    expand2_weight_7_1_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_7_1_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_7_1_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_7_1_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_7_1_1_address0() {
    expand2_weight_7_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_7_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_7_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_7_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_7_1_2_address0() {
    expand2_weight_7_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_7_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_7_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_7_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_7_2_0_address0() {
    expand2_weight_7_2_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_7_2_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_7_2_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_7_2_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_7_2_1_address0() {
    expand2_weight_7_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_7_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_7_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_7_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_7_2_2_address0() {
    expand2_weight_7_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_7_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_7_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_7_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_8_0_0_address0() {
    expand2_weight_8_0_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_8_0_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_8_0_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_8_0_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_8_0_1_address0() {
    expand2_weight_8_0_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_8_0_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_8_0_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_8_0_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_8_0_2_address0() {
    expand2_weight_8_0_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_8_0_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_8_0_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_8_0_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_8_1_0_address0() {
    expand2_weight_8_1_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_8_1_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_8_1_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_8_1_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_8_1_1_address0() {
    expand2_weight_8_1_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_8_1_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_8_1_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_8_1_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_8_1_2_address0() {
    expand2_weight_8_1_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_8_1_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_8_1_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_8_1_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_8_2_0_address0() {
    expand2_weight_8_2_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_8_2_0_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_8_2_0_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_8_2_0_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_8_2_1_address0() {
    expand2_weight_8_2_1_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_8_2_1_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_8_2_1_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_8_2_1_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_8_2_2_address0() {
    expand2_weight_8_2_2_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

void expand_conv2::thread_expand2_weight_8_2_2_ce0() {
    if (esl_seteq<1,1,1>(ap_const_logic_1, ap_CS_fsm_state21.read())) {
        expand2_weight_8_2_2_ce0 = ap_const_logic_1;
    } else {
        expand2_weight_8_2_2_ce0 = ap_const_logic_0;
    }
}

void expand_conv2::thread_expand2_weight_9_0_0_address0() {
    expand2_weight_9_0_0_address0 =  (sc_lv<4>) (zext_ln84_fu_18182_p1.read());
}

}

