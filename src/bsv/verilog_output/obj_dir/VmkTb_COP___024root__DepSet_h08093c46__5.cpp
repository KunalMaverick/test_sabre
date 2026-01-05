// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VmkTb_COP.h for the primary calling header

#include "VmkTb_COP__pch.h"
#include "VmkTb_COP___024root.h"

extern const VlWide<8>/*255:0*/ VmkTb_COP__ConstPool__CONST_h9e67c271_0;
extern const VlWide<384>/*12287:0*/ VmkTb_COP__ConstPool__CONST_hd2014d94_0;
extern const VlWide<98>/*3135:0*/ VmkTb_COP__ConstPool__CONST_hfea0e384_0;

VL_INLINE_OPT void VmkTb_COP___024root___nba_sequent__TOP__7(VmkTb_COP___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VmkTb_COP___024root___nba_sequent__TOP__7\n"); );
    VmkTb_COP__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.RST_N) {
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_239) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47258) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46973) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46687) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46403) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46118) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45832) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45548) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45262) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44977) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44692) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44407) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44122) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43836) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43551) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43264) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42980) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85851)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_82 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_239)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47258)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46973)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46687)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46403)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46118)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45832)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45548)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45262)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44977)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44692)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44407)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44122)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43836)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43551)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43264)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42980)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42694)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42410)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42124)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41839)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41554)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41268)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40983)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40698)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40413)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40127)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39843)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39557)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79708))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_240) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47257) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46972) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46686) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46402) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46117) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45831) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45546) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45261) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44976) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44691) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44406) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44121) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43835) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43550) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43263) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42979) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85849)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_83 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_240)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47257)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46972)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46686)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46402)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46117)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45831)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45546)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45261)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44976)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44691)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44406)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44121)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43835)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43550)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43263)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42979)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42693)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42408)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42123)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41838)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41553)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41267)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40982)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40697)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40412)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40126)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39841)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39556)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79706))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_241) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47255) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46971) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46685) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46401) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46116) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45830) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45545) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45260) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44975) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44690) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44405) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44119) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43834) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43549) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43262) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42978) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85847)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_84 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_241)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47255)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46971)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46685)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46401)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46116)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45830)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45545)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45260)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44975)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44690)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44405)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44119)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43834)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43549)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43262)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42978)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42692)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42407)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42122)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41837)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41551)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41266)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40981)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40696)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40411)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40125)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39840)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39555)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79704))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_242) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47254) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46970) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46684) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46400) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46114) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45829) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45544) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45259) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44974) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44689) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44404) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44118) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43833) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43548) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43261) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42976) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85845)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_85 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_242)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47254)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46970)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46684)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46400)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46114)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45829)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45544)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45259)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44974)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44689)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44404)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44118)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43833)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43548)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43261)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42976)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42691)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42406)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42121)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41836)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41550)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41265)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40980)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40695)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40409)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40124)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39839)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39554)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79702))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_243) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47253) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46969) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46683) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46399) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46113) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45828) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45543) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45258) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44973) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44687) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44403) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44117) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43832) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43547) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43260) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42975) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85843)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_86 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_243)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47253)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46969)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46683)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46399)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46113)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45828)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45543)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45258)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44973)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44687)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44403)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44117)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43832)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43547)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43260)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42975)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42690)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42405)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42119)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41835)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41549)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41264)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40979)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40694)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40408)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40123)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39838)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39553)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79700))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_244) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47252) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46968) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46682) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46396) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46112) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45827) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45542) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45257) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44972) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44686) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44402) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44116) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43830) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43546) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43259) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42974) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85841)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_87 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_244)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47252)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46968)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46682)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46396)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46112)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45827)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45542)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45257)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44972)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44686)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44402)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44116)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43830)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43546)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43259)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42974)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42689)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42404)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42118)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41834)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41548)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41263)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40978)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40692)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40407)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40122)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39837)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39552)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79698))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_245) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47251) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46967) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46681) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46395) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46111) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45826) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45541) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45255) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44971) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44685) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44401) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44115) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43829) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43545) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43258) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42973) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85839)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_88 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_245)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47251)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46967)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46681)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46395)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46111)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45826)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45541)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45255)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44971)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44685)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44401)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44115)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43829)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43545)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43258)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42973)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42687)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42403)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42117)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41833)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41547)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41262)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40977)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40691)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40406)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40121)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39836)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39550)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79696))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_246) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47250) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46965) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46680) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46394) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46110) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45825) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45540) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45254) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44970) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44684) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44399) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44114) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43828) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43544) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43257) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42972) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85837)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_89 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_246)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47250)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46965)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46680)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46394)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46110)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45825)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45540)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45254)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44970)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44684)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44399)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44114)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43828)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43544)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43257)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42972)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42686)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42402)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42116)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41832)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41546)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41260)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40976)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40690)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40405)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40120)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39835)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39549)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79694))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_247) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47339) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47053) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46769) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46483) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46199) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45914) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45629) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45343) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45058) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44773) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44487) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44203) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43917) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43633) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43346) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43061) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85997)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_247)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47339)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47053)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46769)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46483)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46199)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45914)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45629)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45343)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45058)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44773)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44487)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44203)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43917)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43633)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43346)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43061)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42775)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42490)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42205)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41920)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41635)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41349)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41065)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40779)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40494)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40209)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39923)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39638)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79854))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_248) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47249) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46964) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46679) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46393) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46109) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45823) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45539) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45253) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44969) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44683) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44398) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44113) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43827) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43543) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43255) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42971) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85835)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_90 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_248)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47249)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46964)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46679)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46393)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46109)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45823)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45539)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45253)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44969)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44683)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44398)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44113)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43827)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43543)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43255)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42971)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42685)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42401)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42115)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41831)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41545)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41259)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40975)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40689)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40404)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40118)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39834)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39548)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79692))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_249) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47248) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46963) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46678) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46392) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46108) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45822) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45538) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45252) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44967) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44682) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44397) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44112) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43826) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43542) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43254) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42970) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85833)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_91 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_249)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47248)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46963)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46678)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46392)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46108)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45822)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45538)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45252)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44967)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44682)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44397)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44112)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43826)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43542)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43254)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42970)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42684)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42400)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42114)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41828)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41544)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41258)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40974)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40688)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40403)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40117)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39833)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39547)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79690))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_250) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47247) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46962) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46676) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46391) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46107) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45821) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45537) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45251) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44966) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44681) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44396) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44111) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43825) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43540) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43253) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42969) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85831)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_92 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_250)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47247)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46962)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46676)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46391)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46107)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45821)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45537)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45251)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44966)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44681)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44396)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44111)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43825)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43540)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43253)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42969)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42683)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42399)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42113)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41827)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41543)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41257)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40972)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40687)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40402)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40116)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39832)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39546)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79688))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_251) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47246) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46961) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46675) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46390) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46106) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45820) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45535) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45250) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44965) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44680) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44395) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44110) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43824) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43539) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43252) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42968) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85829)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_93 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_251)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47246)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46961)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46675)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46390)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46106)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45820)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45535)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45250)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44965)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44680)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44395)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44110)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43824)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43539)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43252)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42968)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42682)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42397)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42112)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41826)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41542)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41256)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40971)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40686)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40401)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40115)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39830)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39545)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79686))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_252) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47244) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46960) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46674) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46389) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46105) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45819) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45534) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45249) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44964) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44679) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44393) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44108) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43823) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43538) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43251) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42967) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85827)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_94 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_252)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47244)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46960)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46674)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46389)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46105)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45819)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45534)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45249)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44964)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44679)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44393)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44108)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43823)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43538)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43251)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42967)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42681)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42396)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42111)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41825)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41540)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41255)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40970)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40685)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40400)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40114)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39829)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39544)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79684))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_253) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47243) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46959) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46673) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46388) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46103) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45818) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45533) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45248) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44963) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44678) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44392) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44107) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43822) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43537) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43250) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42965) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85825)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_95 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_253)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47243)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46959)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46673)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46388)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46103)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45818)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45533)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45248)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44963)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44678)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44392)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44107)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43822)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43537)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43250)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42965)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42680)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42395)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42110)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41824)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41539)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41254)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40969)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40684)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40398)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40113)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39828)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39543)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79682))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_254) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47242) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46958) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46672) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46387) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46102) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45817) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45532) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45247) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44962) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44676) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44391) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44106) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43821) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43536) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43249) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42964) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85823)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_96 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_254)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47242)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46958)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46672)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46387)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46102)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45817)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45532)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45247)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44962)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44676)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44391)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44106)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43821)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43536)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43249)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42964)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42679)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42394)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42108)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41823)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41538)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41253)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40968)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40683)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40397)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40112)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39827)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39542)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79680))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_255) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47241) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46957) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46671) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46385) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46101) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45816) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45531) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45246) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44961) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44675) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44390) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44105) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43819) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43535) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43248) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42963) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85821)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_97 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_255)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47241)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46957)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46671)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46385)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46101)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45816)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45531)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45246)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44961)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44675)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44390)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44105)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43819)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43535)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43248)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42963)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42678)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42393)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42107)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41822)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41537)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41252)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40967)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40681)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40396)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40111)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39826)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39541)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79678))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_256) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47240) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46956) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46670) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46384) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46100) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45815) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45530) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45244) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44960) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44674) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44389) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44104) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43818) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43534) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43247) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42962) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85819)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_98 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_256)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47240)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46956)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46670)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46384)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46100)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45815)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45530)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45244)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44960)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44674)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44389)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44104)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43818)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43534)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43247)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42962)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42676)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42392)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42106)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41821)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41536)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41251)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40966)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40680)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40395)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40110)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39824)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39539)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79676))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_257) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47239) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46953) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46669) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46383) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46099) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45814) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45529) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45243) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44959) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44673) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44387) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44103) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43817) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43533) 
                                                          | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43246) 
                                                             | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42961) 
                                                                | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo85817)))))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_99 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_257)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47239)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46953)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46669)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46383)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46099)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45814)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45529)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45243)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44959)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44673)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44387)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44103)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43817)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43533)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43246)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42961)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42675)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42391)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42105)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41820)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41535)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41249)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40965)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40679)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40394)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40109)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39823)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39538)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79674))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_27) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_47216) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_46930) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_46646) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_46360) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_46076) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_45790) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_45505) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_45220) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_44935) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_44650) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_44364) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_44080) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_43794) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_43510) 
                                                          | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT___dfoo86799)))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__dataVec_120 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_27)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_47216)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_46930)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_46646)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_46360)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_46076)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_45790)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_45505)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_45220)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_44935)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_44650)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_44364)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_44080)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_43794)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_43510)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_43222)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_42937)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_42652)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_42367)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_42082)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_41797)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_41512)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_41226)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_40942)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_40656)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_40370)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_40085)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_39800)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT____VdfgRegularize_h15687b7c_0_39515)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT___dfoo79632))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__WILL_FIRE_RL_collectResponses) 
             & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_27) 
                | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47216) 
                   | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46930) 
                      | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46646) 
                         | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46360) 
                            | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46076) 
                               | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45790) 
                                  | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45505) 
                                     | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45220) 
                                        | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44935) 
                                           | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44650) 
                                              | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44364) 
                                                 | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44080) 
                                                    | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43794) 
                                                       | ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43510) 
                                                          | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo86799)))))))))))))))))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_120 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_27)
                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOA_R)
                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_47216)
                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_0__DOT__loader_bram__DOT__DOB_R)
                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46930)
                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOA_R)
                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46646)
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_1__DOT__loader_bram__DOT__DOB_R)
                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46360)
                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOA_R)
                                    : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_46076)
                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_2__DOT__loader_bram__DOT__DOB_R)
                                        : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45790)
                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOA_R)
                                            : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45505)
                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_3__DOT__loader_bram__DOT__DOB_R)
                                                : ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_45220)
                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOA_R)
                                                    : 
                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44935)
                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_4__DOT__loader_bram__DOT__DOB_R)
                                                     : 
                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44650)
                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOA_R)
                                                      : 
                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44364)
                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_5__DOT__loader_bram__DOT__DOB_R)
                                                       : 
                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_44080)
                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOA_R)
                                                        : 
                                                       ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43794)
                                                         ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_6__DOT__loader_bram__DOT__DOB_R)
                                                         : 
                                                        ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43510)
                                                          ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOA_R)
                                                          : 
                                                         ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_43222)
                                                           ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_7__DOT__loader_bram__DOT__DOB_R)
                                                           : 
                                                          ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42937)
                                                            ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOA_R)
                                                            : 
                                                           ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42652)
                                                             ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_8__DOT__loader_bram__DOT__DOB_R)
                                                             : 
                                                            ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42367)
                                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOA_R)
                                                              : 
                                                             ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_42082)
                                                               ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_9__DOT__loader_bram__DOT__DOB_R)
                                                               : 
                                                              ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41797)
                                                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOA_R)
                                                                : 
                                                               ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41512)
                                                                 ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_10__DOT__loader_bram__DOT__DOB_R)
                                                                 : 
                                                                ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_41226)
                                                                  ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOA_R)
                                                                  : 
                                                                 ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40942)
                                                                   ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_11__DOT__loader_bram__DOT__DOB_R)
                                                                   : 
                                                                  ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40656)
                                                                    ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOA_R)
                                                                    : 
                                                                   ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40370)
                                                                     ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_12__DOT__loader_bram__DOT__DOB_R)
                                                                     : 
                                                                    ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_40085)
                                                                      ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOA_R)
                                                                      : 
                                                                     ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39800)
                                                                       ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_13__DOT__loader_bram__DOT__DOB_R)
                                                                       : 
                                                                      ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT____VdfgRegularize_h15687b7c_0_39515)
                                                                        ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_14__DOT__loader_bram__DOT__DOA_R)
                                                                        : (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT___dfoo79632))))))))))))))))))))))))))))));
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT____VdfgRegularize_hc77dd2ce_0_344) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT____VdfgRegularize_hc77dd2ce_0_2412))) {
            if (vlSelfRef.mkTb_COP__DOT__cop__DOT____VdfgRegularize_hc77dd2ce_0_343) {
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[0U] 
                    = VmkTb_COP__ConstPool__CONST_h9e67c271_0[0U];
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[1U] 
                    = VmkTb_COP__ConstPool__CONST_h9e67c271_0[1U];
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[2U] 
                    = VmkTb_COP__ConstPool__CONST_h9e67c271_0[2U];
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[3U] 
                    = VmkTb_COP__ConstPool__CONST_h9e67c271_0[3U];
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[4U] 
                    = VmkTb_COP__ConstPool__CONST_h9e67c271_0[4U];
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[5U] 
                    = VmkTb_COP__ConstPool__CONST_h9e67c271_0[5U];
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[6U] 
                    = VmkTb_COP__ConstPool__CONST_h9e67c271_0[6U];
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[7U] 
                    = VmkTb_COP__ConstPool__CONST_h9e67c271_0[7U];
            } else {
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[0U] 
                    = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_30_TO_23_137_EQ_0___05FETC___05F_d7261) 
                        << 0x10U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_14_TO_7_262_EQ_0_2_ETC___05F_d7386));
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[1U] 
                    = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_62_TO_55_886_EQ_0___05FETC___05F_d7010) 
                        << 0x10U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_46_TO_39_011_EQ_0___05FETC___05F_d7135));
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[2U] 
                    = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_94_TO_87_635_EQ_0___05FETC___05F_d6759) 
                        << 0x10U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_78_TO_71_760_EQ_0___05FETC___05F_d6884));
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[3U] 
                    = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_126_TO_119_384_EQ___05FETC___05F_d6508) 
                        << 0x10U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_110_TO_103_509_EQ___05FETC___05F_d6633));
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[4U] 
                    = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_158_TO_151_133_EQ___05FETC___05F_d6257) 
                        << 0x10U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_142_TO_135_258_EQ___05FETC___05F_d6382));
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[5U] 
                    = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_190_TO_183_882_EQ___05FETC___05F_d6006) 
                        << 0x10U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_174_TO_167_007_EQ___05FETC___05F_d6131));
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[6U] 
                    = (IData)((((QData)((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_254_TO_247_379_EQ___05FETC___05F_d5504) 
                                                  << 0x10U) 
                                                 | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_238_TO_231_505_EQ___05FETC___05F_d5629)))) 
                                << 0x20U) | (QData)((IData)(
                                                            (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_222_TO_215_631_EQ___05FETC___05F_d5755) 
                                                              << 0x10U) 
                                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_206_TO_199_756_EQ___05FETC___05F_d5880))))));
                vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[7U] 
                    = (IData)(((((QData)((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_254_TO_247_379_EQ___05FETC___05F_d5504) 
                                                   << 0x10U) 
                                                  | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_238_TO_231_505_EQ___05FETC___05F_d5629)))) 
                                 << 0x20U) | (QData)((IData)(
                                                             (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_222_TO_215_631_EQ___05FETC___05F_d5755) 
                                                               << 0x10U) 
                                                              | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__IF_sa1_accumulator_378_BITS_206_TO_199_756_EQ___05FETC___05F_d5880))))) 
                               >> 0x20U));
            }
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_addr__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_addr 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_addr__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_1__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_1 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_1_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_10__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_10 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_10_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_11__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_11 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_11_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_12__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_12 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_12_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_13__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_13 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_13_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_14__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_14 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_15__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_15 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_2__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_2 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_2_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_3__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_3 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_3_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_4__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_4 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_4_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_5__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_5 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_5_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_6__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_6 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_6_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_7__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_7 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_7_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_8__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_8 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_8_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_9__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_9 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_9_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_captured_0__024D_IN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_0 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_0_15__DOT__psum_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_ww__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_ww, vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_k__024D_IN);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_ww__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_ww, vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_k__024D_IN);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa_result_k__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__sa_result_k, vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_final_output);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_aa__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_time_decay, vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_time_decay__024D_IN);
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_time_first, vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_time_first__024D_IN);
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_aa, vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_aa__024D_IN);
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_bb, vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_bb__024D_IN);
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_pp, vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_pp__024D_IN);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_0[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[1U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_0[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[2U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_0[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[3U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_0[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[4U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_1[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[5U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_1[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[6U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_1[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[7U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_1[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[8U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_2[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[9U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_2[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xaU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_2[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xbU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_2[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xcU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_3[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xdU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_3[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xeU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_3[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xfU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_3[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x10U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_4[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x11U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_4[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x12U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_4[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x13U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_4[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x14U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_5[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x15U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_5[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x16U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_5[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x17U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_5[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x18U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_6[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x19U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_6[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x1aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_6[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x1bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_6[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x1cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_7[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x1dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_7[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x1eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_7[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x1fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_7[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x20U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_8[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x21U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_8[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x22U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_8[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x23U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_8[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x24U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_9[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x25U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_9[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x26U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_9[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x27U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_9[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x28U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_10[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x29U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_10[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x2aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_10[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x2bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_10[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x2cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_11[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x2dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_11[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x2eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_11[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x2fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_11[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x30U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_12[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x31U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_12[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x32U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_12[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x33U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_12[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x34U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_13[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x35U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_13[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x36U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_13[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x37U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_13[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x38U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_14[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x39U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_14[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x3aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_14[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x3bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_14[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x3cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_15[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x3dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_15[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x3eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_15[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x3fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_15[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x40U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_16[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x41U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_16[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x42U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_16[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x43U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_16[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x44U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_17[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x45U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_17[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x46U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_17[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x47U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_17[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x48U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_18[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x49U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_18[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x4aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_18[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x4bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_18[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x4cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_19[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x4dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_19[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x4eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_19[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x4fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_19[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x50U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_20[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x51U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_20[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x52U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_20[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x53U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_20[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x54U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_21[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x55U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_21[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x56U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_21[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x57U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_21[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x58U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_22[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x59U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_22[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x5aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_22[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x5bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_22[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x5cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_23[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x5dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_23[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x5eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_23[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x5fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_23[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x60U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_24[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x61U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_24[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x62U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_24[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x63U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_24[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x64U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_25[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x65U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_25[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x66U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_25[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x67U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_25[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x68U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_26[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x69U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_26[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x6aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_26[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x6bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_26[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x6cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_27[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x6dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_27[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x6eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_27[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x6fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_27[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x70U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_28[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x71U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_28[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x72U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_28[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x73U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_28[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x74U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_29[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x75U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_29[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x76U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_29[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x77U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_29[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x78U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_30[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x79U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_30[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x7aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_30[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x7bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_30[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x7cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_31[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x7dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_31[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x7eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_31[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x7fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_31[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x80U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_32[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x81U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_32[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x82U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_32[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x83U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_32[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x84U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_33[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x85U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_33[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x86U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_33[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x87U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_33[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x88U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_34[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x89U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_34[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x8aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_34[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x8bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_34[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x8cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_35[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x8dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_35[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x8eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_35[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x8fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_35[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x90U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_36[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x91U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_36[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x92U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_36[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x93U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_36[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x94U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_37[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x95U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_37[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x96U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_37[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x97U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_37[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x98U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_38[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x99U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_38[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x9aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_38[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x9bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_38[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x9cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_39[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x9dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_39[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x9eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_39[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x9fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_39[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xa0U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_40[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xa1U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_40[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xa2U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_40[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xa3U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_40[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xa4U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_41[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xa5U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_41[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xa6U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_41[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xa7U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_41[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xa8U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_42[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xa9U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_42[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xaaU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_42[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xabU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_42[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xacU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_43[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xadU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_43[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xaeU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_43[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xafU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_43[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xb0U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_44[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xb1U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_44[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xb2U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_44[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xb3U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_44[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xb4U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_45[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xb5U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_45[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xb6U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_45[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xb7U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_45[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xb8U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_46[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xb9U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_46[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xbaU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_46[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xbbU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_46[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xbcU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_47[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xbdU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_47[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xbeU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_47[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xbfU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_47[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xc0U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_48[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xc1U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_48[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xc2U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_48[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xc3U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_48[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xc4U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_49[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xc5U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_49[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xc6U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_49[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xc7U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_49[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xc8U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_50[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xc9U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_50[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xcaU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_50[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xcbU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_50[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xccU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_51[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xcdU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_51[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xceU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_51[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xcfU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_51[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xd0U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_52[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xd1U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_52[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xd2U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_52[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xd3U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_52[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xd4U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_53[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xd5U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_53[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xd6U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_53[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xd7U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_53[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xd8U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_54[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xd9U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_54[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xdaU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_54[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xdbU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_54[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xdcU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_55[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xddU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_55[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xdeU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_55[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xdfU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_55[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xe0U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_56[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xe1U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_56[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xe2U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_56[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xe3U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_56[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xe4U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_57[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xe5U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_57[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xe6U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_57[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xe7U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_57[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xe8U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_58[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xe9U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_58[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xeaU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_58[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xebU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_58[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xecU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_59[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xedU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_59[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xeeU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_59[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xefU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_59[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xf0U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_60[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xf1U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_60[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xf2U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_60[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xf3U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_60[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xf4U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_61[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xf5U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_61[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xf6U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_61[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xf7U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_61[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xf8U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_62[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xf9U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_62[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xfaU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_62[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xfbU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_62[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xfcU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_63[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xfdU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_63[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xfeU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_63[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0xffU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_63[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x100U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_64[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x101U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_64[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x102U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_64[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x103U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_64[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x104U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_65[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x105U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_65[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x106U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_65[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x107U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_65[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x108U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_66[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x109U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_66[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x10aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_66[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x10bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_66[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x10cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_67[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x10dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_67[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x10eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_67[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x10fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_67[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x110U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_68[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x111U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_68[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x112U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_68[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x113U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_68[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x114U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_69[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x115U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_69[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x116U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_69[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x117U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_69[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x118U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_70[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x119U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_70[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x11aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_70[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x11bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_70[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x11cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_71[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x11dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_71[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x11eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_71[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x11fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_71[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x120U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_72[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x121U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_72[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x122U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_72[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x123U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_72[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x124U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_73[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x125U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_73[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x126U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_73[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x127U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_73[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x128U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_74[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x129U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_74[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x12aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_74[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x12bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_74[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x12cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_75[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x12dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_75[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x12eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_75[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x12fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_75[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x130U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_76[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x131U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_76[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x132U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_76[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x133U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_76[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x134U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_77[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x135U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_77[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x136U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_77[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x137U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_77[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x138U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_78[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x139U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_78[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x13aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_78[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x13bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_78[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x13cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_79[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x13dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_79[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x13eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_79[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x13fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_79[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x140U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_80[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x141U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_80[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x142U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_80[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x143U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_80[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x144U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_81[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x145U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_81[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x146U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_81[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x147U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_81[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x148U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_82[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x149U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_82[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x14aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_82[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x14bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_82[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x14cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_83[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x14dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_83[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x14eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_83[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x14fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_83[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x150U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_84[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x151U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_84[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x152U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_84[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x153U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_84[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x154U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_85[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x155U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_85[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x156U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_85[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x157U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_85[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x158U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_86[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x159U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_86[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x15aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_86[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x15bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_86[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x15cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_87[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x15dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_87[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x15eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_87[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x15fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_87[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x160U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_88[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x161U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_88[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x162U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_88[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x163U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_88[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x164U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_89[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x165U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_89[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x166U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_89[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x167U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_89[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x168U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_90[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x169U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_90[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x16aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_90[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x16bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_90[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x16cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_91[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x16dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_91[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x16eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_91[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x16fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_91[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x170U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_92[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x171U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_92[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x172U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_92[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x173U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_92[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x174U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_93[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x175U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_93[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x176U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_93[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x177U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_93[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x178U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_94[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x179U] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_94[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x17aU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_94[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x17bU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_94[3U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x17cU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_95[0U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x17dU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_95[1U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x17eU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_95[2U];
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r[0x17fU] 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__output_chunks_95[3U];
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_0_0__024EN_compute) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_0__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_0__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_1__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_1__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_10__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_10__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_11__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_11__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_12__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_12__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_13__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_13__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_14__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_14__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_15__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_15__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_2__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_2__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_3__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_3__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_4__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_4__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_5__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_5__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_6__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_6__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_7__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_7__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_8__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_8__DOT__activation_out_reg;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_9__DOT__activation_out_reg 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_14_9__DOT__activation_out_reg;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_load_addr__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_load_addr 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_load_addr__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__readCounter__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__readCounter 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__readCounter__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__readCounter__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__readCounter 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__readCounter__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__MUX_cycleCount__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__024EN_start))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__cycleCount 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__cycleCount__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__MUX_cycleCount__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__024EN_start))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__cycleCount 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__cycleCount__024D_IN;
        }
        vlSelfRef.mkTb_COP__DOT__cop__DOT__cycle_count 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__cycle_count__024D_IN;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__cycle_count 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__cycle_count__024D_IN;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__cycle_count 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__cycle_count__024D_IN;
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__024EN_feed_input) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__chunks_processed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__chunks_processed__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__write_wait_counter__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__write_wait_counter 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__write_wait_counter__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__readCounter__024EN) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__readCounter__024EN))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_batch_counter 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_batch_counter__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__024EN_getResult) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__outputs_collected 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__outputs_collected__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__write_base_addr__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__write_base_addr 
                = vlSelfRef.mkTb_COP__DOT__cop__024write_bram_base_addr;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_addr_offset__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_addr_offset 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_addr_offset__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_collected 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_collected__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_started__024D_IN) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT____VdfgRegularize_hc77dd2ce_0_72))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_chunk_id 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_chunk_id__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_0__DOT__stage1__024EN) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__input_buffer__024EN))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__feed_index 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__feed_index__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__024EN_feed_input) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__element_index 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__element_index__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__inputs_fed__024D_IN;
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__inputs_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__inputs_fed__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__024EN_get_output) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__outputs_received 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__outputs_received__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__current_bram__024EN) {
            vlSelfRef.mkTb_COP__DOT__current_bram = vlSelfRef.mkTb_COP__DOT__current_bram__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_complete__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_complete = 1U;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_final_output__024EN) 
             | (IData)(vlSelfRef.__VdfgRegularize_h6171c202_0_6))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_weight_batch_requested 
                = (1U & ((~ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_final_output__024EN)) 
                         & (~ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__readCounter__024EN))));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_rwkv__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_rwkv, vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_k__024D_IN);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_r__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_r, vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_k__024D_IN);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_v__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_v, vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_k__024D_IN);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_k__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_k, vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_k__024D_IN);
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_input_chunk_idx__024EN) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__WILL_FIRE_RL_sa2_load_weights_from_bram))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_weights_ready 
                = ((~ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__WILL_FIRE_RL_wait_sa1_complete)) 
                   & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT____VdfgRegularize_hc77dd2ce_0_355));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_state__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_state__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_values__024EN) {
            VL_ASSIGN_W(3120,vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_values, vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_values__024D_IN);
        }
        if (vlSelfRef.mkTb_COP__DOT__started__024EN) {
            vlSelfRef.mkTb_COP__DOT__started = 1U;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_bram_id__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_bram_id 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_bram_id__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__MUX_state__024write_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__MUX_state__024write_1___05FSEL_2))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__state__024D_IN;
        }
        vlSelfRef.mkTb_COP__DOT__cycle = vlSelfRef.mkTb_COP__DOT__cycle__024D_IN;
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__WILL_FIRE_RL_tsc_nts_feed_mse) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__WILL_FIRE_RL_tsc_cts_feed_mse))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_feed_cooldown 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_feed_cooldown__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_input_chunk_idx__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_input_chunk_idx 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_input_chunk_idx__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_input_chunk_idx__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_input_chunk_idx 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_input_chunk_idx__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__pipeline__DOT__chunk0_a__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__pipeline__DOT__start_cycle 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__pipeline__DOT__cycle_count;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__wb_state__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__wb_state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__wb_state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__MUX_wb_state__024write_1___05FPSEL_2) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__write_base_addr__024EN))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__write_addr 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__write_addr__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif_done__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif_done 
                = (3U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__layer_state));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif_chunk_fed__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif_chunk_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__lif_chunk_fed__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_p__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_p_collected 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_p_collected__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_output_row_idx__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_output_row_idx 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_output_row_idx__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__result_valid__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__result_valid 
                = (1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__stage4);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__div_result_wkv__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__div_result_wkv, vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__vec_result);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_output_row_idx__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_output_row_idx 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_output_row_idx__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_e1__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_e2, vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_e2__024D_IN);
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_e1, vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_e1__024D_IN);
            vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_e1_collected 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_e1_collected__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_e1__024EN) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_e2, vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_e2__024D_IN);
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_e1, vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_e1__024D_IN);
            vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_e1_collected 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_e1_collected__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_20__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_20 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_20__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_0__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_0 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_0__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_1 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_1__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_10__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_10 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_10__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_11__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_11 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_11__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_12__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_12 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_12__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_13__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_13 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_13__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_14__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_14 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_14__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_15__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_15 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_15__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_16__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_16 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_16__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_17__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_17 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_17__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_18__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_18 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_18__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_19__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_19 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_19__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_2__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_2 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_2__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_21__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_21 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_21__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_22__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_22 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_22__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_23__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_23 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_23__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_24__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_24 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_24__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_25__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_25 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_25__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_26__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_26 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_26__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_27__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_27 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_27__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_28__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_28 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_28__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_29__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_29 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_29__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_3__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_3 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_3__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_30__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_30 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_30__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_31__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_31 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_31__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_32__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_32 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_32__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_33__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_33 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_33__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_34__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_34 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_34__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_35__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_35 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_35__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_36__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_36 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_36__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_37__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_37 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_37__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_38__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_38 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_38__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_39__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_39 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_39__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_4__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_4 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_4__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_40__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_40 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_40__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_41__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_41 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_41__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_42__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_42 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_42__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_43__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_43 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_43__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_44__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_44 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_44__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_45__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_45 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_45__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_46__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_46 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_46__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_47__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_47 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_47__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_5__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_5 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_5__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_6__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_6 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_6__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_7__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_7 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_7__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_8__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_8 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_8__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_9__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_9 
                = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__refr_9__024EN) 
                   & (vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__lif__DOT__output_reg 
                      >> 0x14U));
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_state__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__WILL_FIRE_RL_wait_sa2_complete) 
             & (3U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__current_sa_operation)))) {
            VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__sa_result_o, vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_final_output);
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__stage1__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__sub_batch_idx 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__sub_batch_idx__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__pipeline__DOT__state__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__pipeline__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__pipeline__DOT__state__024D_IN;
        }
        if (vlSelfRef.mkTb_COP__DOT__cop__DOT__state__024EN) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__state 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__state__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__MUX_mse__024feed_input_1___05FSEL_2) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_mse_started__024EN))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_mse_chunk_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_mse_chunk_fed__024D_IN;
        }
        if (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__MUX_mse__024feed_input_1___05FSEL_1) 
             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_mse_started__024EN))) {
            vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_mse_chunk_fed 
                = vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_mse_chunk_fed__024D_IN;
        }
    } else {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_82 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_83 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_84 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_85 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_86 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_87 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_88 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_89 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_90 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_91 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_92 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_93 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_94 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_95 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_96 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_97 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_98 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_99 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__dataVec_120 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__dataVec_120 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[0U] 
            = VmkTb_COP__ConstPool__CONST_h9e67c271_0[0U];
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[1U] 
            = VmkTb_COP__ConstPool__CONST_h9e67c271_0[1U];
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[2U] 
            = VmkTb_COP__ConstPool__CONST_h9e67c271_0[2U];
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[3U] 
            = VmkTb_COP__ConstPool__CONST_h9e67c271_0[3U];
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[4U] 
            = VmkTb_COP__ConstPool__CONST_h9e67c271_0[4U];
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[5U] 
            = VmkTb_COP__ConstPool__CONST_h9e67c271_0[5U];
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[6U] 
            = VmkTb_COP__ConstPool__CONST_h9e67c271_0[6U];
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_accumulator[7U] 
            = VmkTb_COP__ConstPool__CONST_h9e67c271_0[7U];
        vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_addr = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__result_matrix_0 = 0U;
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_ww, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_ww, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__sa_result_k, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_e2, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_e1, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_e2, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_e1, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_time_decay, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_time_first, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_aa, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_bb, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_pp, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid_result_r, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_0__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_1__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_10__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_11__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_12__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_13__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_14__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_15__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_2__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_3__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_4__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_5__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_6__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_7__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_8__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa__DOT__pe_array_15_9__DOT__activation_out_reg = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_load_addr = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__readCounter = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__readCounter = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__cycleCount = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__cycleCount = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__cycle_count = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__cycle_count = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__cycle_count = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__chunks_processed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__write_wait_counter = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_batch_counter = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__outputs_collected = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__write_base_addr = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_addr_offset = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_chunk_id = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__feed_index = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__element_index = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__outputs_received = 0U;
        vlSelfRef.mkTb_COP__DOT__current_bram = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_complete = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_weight_batch_requested = 0U;
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_rwkv, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_r, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_v, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__simd_result_k, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__inputs_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_weights_ready = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_collected = 0U;
        VL_ASSIGN_W(3120,vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_values, VmkTb_COP__ConstPool__CONST_hfea0e384_0);
        vlSelfRef.mkTb_COP__DOT__started = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__readback_bram_id = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cycle = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_feed_cooldown = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_input_chunk_idx = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_input_chunk_idx = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__pipeline__DOT__start_cycle = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__wb_state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__write_addr = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif_done = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif_chunk_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_p_collected = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa2_output_row_idx = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__result_valid = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__result_valid = 0U;
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__div_result_wkv, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sa1_output_row_idx = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_0__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_1__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_10__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_11__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_12__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_13__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_14__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_15__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_2__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_3__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_4__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_5__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_6__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_7__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_8__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_20 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_0 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_1 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_10 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_11 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_12 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_13 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_14 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_15 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_16 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_17 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_18 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_19 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_2 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_21 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_22 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_23 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_24 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_25 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_26 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_27 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_28 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_29 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_3 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_30 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_31 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_32 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_33 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_34 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_35 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_36 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_37 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_38 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_39 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_4 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_40 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_41 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_42 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_43 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_44 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_45 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_46 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_47 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_5 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_6 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_7 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_8 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__lif__DOT__neurons_9__DOT__spike_out_9 = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_state = 0U;
        VL_ASSIGN_W(12288,vlSelfRef.mkTb_COP__DOT__cop__DOT__sa_result_o, VmkTb_COP__ConstPool__CONST_hd2014d94_0);
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__sub_batch_idx = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__pipeline__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__state = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_mse_chunk_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_mse_chunk_fed = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_nts_e1_collected = 0U;
        vlSelfRef.mkTb_COP__DOT__cop__DOT__tsc_cts_e1_collected = 0U;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__result_data 
            = ((0x8000U & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__s3_y) 
                           ^ (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__s3_x))) 
               | (((IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__s3_y)))) 
                   | (IData)((0U == (0x7fffU & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__s3_x)))))
                   ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__final_exp_10___05Fh9406) 
                                     >> 9U) | (0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__final_exp_10___05Fh9406))))
                            ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__final_exp_10___05Fh9406))
                                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__final_mant___05Fh9405)
                                : 0U) : ((0xffU > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__final_exp_10___05Fh9406))
                                          ? ((0x7f80U 
                                              & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__final_exp_10___05Fh9406) 
                                                 << 7U)) 
                                             | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__final_mant___05Fh9405))
                                          : 0x7f80U))));
    }
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_49__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_49__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_49__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_49__DOT__loader_bram__DOT__DOA_R;
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_0__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_0__DOT__result_data 
            = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_0__DOT__s3_new_exp) 
                << 7U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_0__DOT__s3_new_man));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_1__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_1__DOT__result_data 
            = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_1__DOT__s3_new_exp) 
                << 7U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_1__DOT__s3_new_man));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_2__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_2__DOT__result_data 
            = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_2__DOT__s3_new_exp) 
                << 7U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_2__DOT__s3_new_man));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_3__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_3__DOT__result_data 
            = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_3__DOT__s3_new_exp) 
                << 7U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_3__DOT__s3_new_man));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_4__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_4__DOT__result_data 
            = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_4__DOT__s3_new_exp) 
                << 7U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_4__DOT__s3_new_man));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_5__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_5__DOT__result_data 
            = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_5__DOT__s3_new_exp) 
                << 7U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_5__DOT__s3_new_man));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_6__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_6__DOT__result_data 
            = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_6__DOT__s3_new_exp) 
                << 7U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_6__DOT__s3_new_man));
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_7__DOT__stage4)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_7__DOT__result_data 
            = (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_7__DOT__s3_new_exp) 
                << 7U) | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__sigmoid__DOT__sigmoid_module__DOT__sigmoid_units_7__DOT__s3_new_man));
    }
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_49__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_49__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_50__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_50__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_50__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_50__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_51__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_51__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_51__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_51__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_52__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_52__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_52__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_52__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_53__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_53__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_53__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_53__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_54__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_54__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_54__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_54__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_55__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_55__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_55__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_55__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_56__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_56__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_56__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_56__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_57__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_57__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_57__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_57__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_58__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_58__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_58__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_58__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_59__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_59__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_59__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_59__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_60__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_60__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_60__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_60__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_61__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_61__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_61__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_61__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_62__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_62__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_62__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_62__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_63__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_63__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_63__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_63__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_64__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_64__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_64__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_64__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_65__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_65__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_65__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_65__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_66__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_66__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_49__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_49__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_50__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_50__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_50__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_50__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_51__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_51__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_51__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_51__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_52__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_52__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_52__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_52__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_53__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_53__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_53__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_53__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_54__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_54__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_54__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_54__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_55__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_55__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_55__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_55__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_56__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_56__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_56__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_56__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_57__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_57__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_57__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_57__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_58__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_58__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_58__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_58__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_59__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_59__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_59__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_59__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_60__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_60__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_60__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_60__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_61__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_61__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_61__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_61__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_62__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_62__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_62__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_62__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_63__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_63__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_63__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_63__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_64__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_64__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_64__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_64__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_65__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_65__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_65__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_65__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_66__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_66__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_66__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_66__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_66__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_66__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_67__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_67__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_67__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_67__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_68__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_68__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_68__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_68__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_69__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_69__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_69__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_69__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_70__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_70__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_70__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_70__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_71__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_71__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_71__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_71__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_72__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_72__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_72__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_72__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_73__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_73__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_73__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_73__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_74__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_74__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_74__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_74__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_75__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_75__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_75__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_75__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_76__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_76__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_76__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_76__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_77__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_77__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_77__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_77__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_78__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_78__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_78__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_78__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_79__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_79__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_79__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_79__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_80__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_80__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_80__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_80__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_81__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_81__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_81__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_81__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_82__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_82__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_82__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_82__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_83__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_83__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_83__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_83__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_84__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_84__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_84__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_84__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_85__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_85__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_85__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_85__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_86__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_86__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_86__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_86__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_87__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_87__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_87__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_87__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_88__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_88__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_88__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_88__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_89__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_89__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_89__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_89__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_90__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_90__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_90__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_90__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_91__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_91__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_91__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_91__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_92__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_92__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_92__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa1__DOT__brams_92__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_67__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_67__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_67__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_67__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_68__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_68__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_68__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_68__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_69__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_69__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_69__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_69__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_70__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_70__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_70__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_70__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_71__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_71__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_71__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_71__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_72__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_72__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_72__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_72__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_73__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_73__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_73__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_73__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_74__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_74__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_74__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_74__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_75__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_75__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_75__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_75__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_76__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_76__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_76__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_76__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_77__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_77__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_77__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_77__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_78__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_78__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_78__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_78__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_79__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_79__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_79__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_79__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_80__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_80__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_80__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_80__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_81__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_81__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_81__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_81__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_82__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_82__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_82__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_82__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_83__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_83__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_83__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_83__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_84__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_84__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_84__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_84__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_85__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_85__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_85__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_85__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_86__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_86__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_86__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_86__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_87__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_87__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_87__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_87__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_88__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_88__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_88__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_88__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_89__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_89__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_89__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_89__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_90__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_90__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_90__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_90__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_91__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_91__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_91__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_91__DOT__loader_bram__DOT__DOB_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_92__DOT__loader_bram__DOT__DOA_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_92__DOT__loader_bram__DOT__DOA_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_92__DOT__loader_bram__DOT__DOB_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__weight_loader_sa2__DOT__brams_92__DOT__loader_bram__DOT__DOB_R;
    if ((1U & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__stage4))) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__result_data 
            = ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__s3_is_special)
                ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__s3_special_result)
                : (((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__s3_result_sign) 
                    << 0xfU) | (((IData)((0U == (0x7fffU 
                                                 & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__s3_x_new)))) 
                                 | (IData)((0U == (0x7fffU 
                                                   & (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__s3_r_new)))))
                                 ? 0U : ((IData)((((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__final_exp_10___05Fh14573) 
                                                   >> 9U) 
                                                  | (0U 
                                                     == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__final_exp_10___05Fh14573))))
                                          ? ((0U == (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__final_exp_10___05Fh14573))
                                              ? (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__final_mant___05Fh14572)
                                              : 0U)
                                          : ((0xffU 
                                              > (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__final_exp_10___05Fh14573))
                                              ? ((0x7f80U 
                                                  & ((IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__final_exp_10___05Fh14573) 
                                                     << 7U)) 
                                                 | (IData)(vlSelfRef.mkTb_COP__DOT__cop__DOT__divider__DOT__divider__DOT__final_mant___05Fh14572))
                                              : 0x7f80U)))));
    }
    vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_aa__DOT__DO_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_aa__DOT__DO_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_bb__DOT__DO_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_bb__DOT__DO_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_pp__DOT__DO_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_pp__DOT__DO_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_time_decay__DOT__DO_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_time_decay__DOT__DO_R;
    vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_time_first__DOT__DO_R2 
        = vlSelfRef.mkTb_COP__DOT__cop__DOT__bram_time_first__DOT__DO_R;
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_0__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_1__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_2__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_3__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_4__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_5__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_6__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit1__DOT__exp_units_7__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_0__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_1__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_2__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_3__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_4__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_5__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_6__DOT__s2_n;
    }
    if ((1U & vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__stage3)) {
        vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__s3_n 
            = vlSelfRef.mkTb_COP__DOT__cop__DOT__mse__DOT__exp_unit2__DOT__exp_units_7__DOT__s2_n;
    }
}
