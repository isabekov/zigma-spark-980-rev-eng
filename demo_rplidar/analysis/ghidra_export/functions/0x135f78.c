/* REVIEW(float-cast): pcode has 63 int->float and 3 float->int reinterpret casts; rewrote 66 and 3 */

/* WARNING: Removing unreachable block (ram,0x001372b2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00135f78(undefined4 *******param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 ***pppuVar5;
  uint extraout_r0;
  uint extraout_r0_00;
  uint extraout_r0_01;
  uint extraout_r0_02;
  int iVar6;
  int *piVar7;
  int *piVar8;
  void *pvVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  _Rb_tree_node_base *p_Var12;
  ostream *poVar13;
  undefined4 extraout_r0_03;
  _Rb_tree_node_base *p_Var14;
  _Rb_tree_node_base *p_Var15;
  void *pvVar16;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *****pppppuVar21;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar22;
  undefined4 extraout_r2_01;
  void *pvVar23;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  undefined4 *extraout_r2_05;
  undefined4 *extraout_r2_06;
  undefined4 *extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  int iVar24;
  int iVar25;
  undefined1 **ppuVar26;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  void *pvVar33;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  int iVar34;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 *puVar35;
  _Rb_tree_node_base *p_Var36;
  _Rb_tree_node_base *p_Var37;
  undefined4 extraout_r3_07;
  char *pcVar38;
  int *piVar39;
  undefined4 ******ppppppuVar40;
  uint uVar41;
  undefined1 **ppuVar42;
  void **ppvVar43;
  int *piVar44;
  undefined4 *puVar45;
  uint uVar46;
  undefined4 *puVar47;
  void **ppvVar48;
  void **ppvVar49;
  undefined1 **ppuVar50;
  int iVar51;
  undefined4 *puVar52;
  int iVar53;
  int iVar54;
  undefined1 **ppuVar55;
  _Rb_tree_node_base *p_Var56;
  int iVar57;
  undefined4 ******ppppppuVar58;
  int iVar59;
  uint uVar60;
  int iVar61;
  int *piVar62;
  uint uVar63;
  uint uVar64;
  int iVar65;
  char *pcVar66;
  char cVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  undefined1 uVar71;
  bool bVar72;
  bool bVar73;
  uint in_fpscr;
  undefined4 uVar74;
  undefined4 uVar75;
  undefined4 extraout_s1;
  double dVar76;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined8 extraout_d0_01;
  undefined4 extraout_s1_06;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined4 extraout_s1_07;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  double dVar77;
  undefined8 extraout_d0_09;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined8 extraout_d0_12;
  undefined8 extraout_d0_13;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  undefined8 extraout_d1_07;
  undefined8 extraout_d1_08;
  undefined8 extraout_d1_09;
  undefined8 extraout_d1_10;
  undefined8 extraout_d1_11;
  undefined8 extraout_d1_12;
  undefined8 extraout_d1_13;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  undefined4 extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 extraout_s6_11;
  float fVar78;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s7_03;
  undefined4 extraout_s7_04;
  undefined4 extraout_s7_05;
  undefined4 extraout_s7_06;
  undefined4 extraout_s7_07;
  undefined4 extraout_s7_08;
  undefined4 extraout_s7_09;
  undefined4 extraout_s7_10;
  undefined4 extraout_s7_11;
  undefined4 extraout_s7_12;
  undefined4 extraout_s7_13;
  float fVar79;
  undefined1 *puVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  undefined1 *puVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  undefined1 *puVar91;
  undefined8 uVar92;
  float fVar93;
  undefined1 *puVar94;
  float fVar95;
  ulonglong a;
  undefined1 auStackY_11d8 [128];
  int local_1140;
  void **local_1138;
  void **local_1134;
  uint local_1130;
  int local_111c;
  int local_10f8;
  undefined1 **local_10f0;
  int local_10d4;
  void **local_10a0;
  int local_1098;
  int local_106c;
  int local_1050;
  int local_104c;
  undefined4 auStack_1048 [2];
  int local_1040;
  undefined4 local_103c;
  _Rb_tree_node_base *local_1038;
  _Rb_tree_node_base *local_1034;
  _Rb_tree_node_base *local_1030;
  _Rb_tree_node_base *local_102c;
  int local_1028;
  int local_1024;
  undefined4 local_1020;
  void *local_101c;
  undefined4 local_1018;
  undefined4 local_1014;
  void *local_1010;
  int local_100c;
  undefined4 local_1008;
  void *local_1004;
  void *local_1000;
  undefined4 local_ffc;
  void *local_ff8;
  void *local_ff4;
  undefined4 local_ff0;
  int local_fec;
  int local_fe8;
  undefined4 local_fe4;
  void *local_fe0;
  int local_fdc;
  undefined4 local_fd8;
  int *local_fd4;
  int *local_fd0;
  int *local_fcc;
  int *local_fc8;
  int *local_fc4;
  int *local_fc0;
  int *local_fbc;
  int *local_fb8;
  int *local_fb4;
  void *local_fb0;
  int local_fac;
  undefined4 local_fa8;
  void *local_fa4;
  undefined4 local_fa0;
  undefined4 local_f9c;
  int local_f98;
  int local_f94;
  undefined4 local_f90;
  void *local_f8c;
  void *local_f88;
  int local_f84;
  int local_f80;
  int local_f7c;
  undefined4 local_f78;
  void *local_f74;
  void *local_f70;
  int local_f6c;
  void *local_f68 [3];
  int local_f5c;
  int local_f58;
  undefined4 local_f54;
  void *local_f50 [3];
  void *local_f44;
  void *local_f40;
  int local_f3c;
  void *local_f38;
  void *local_f34;
  int local_f30;
  undefined1 **local_f2c;
  int local_f28;
  undefined1 *local_f20;
  undefined1 *local_f1c;
  undefined1 *local_f18;
  void *local_f14;
  int local_f10;
  int local_f0c;
  undefined1 **local_f08;
  undefined4 local_f04;
  undefined4 local_f00;
  void *local_efc;
  int local_ef8;
  int local_ef4;
  int local_ef0;
  int local_eec;
  int local_ee8;
  int local_ee4;
  int local_ee0;
  int local_edc;
  int local_ed8;
  int local_ed4;
  int local_ed0;
  int local_ecc;
  undefined4 local_ec8;
  undefined4 local_ec4;
  undefined4 local_ec0;
  undefined1 **local_ebc;
  undefined4 local_eb8;
  int local_eb4;
  undefined4 local_eb0;
  undefined4 local_eac;
  undefined1 **local_ea8;
  int local_ea4;
  int local_ea0;
  undefined4 local_e9c;
  undefined4 local_e98;
  undefined1 **local_e94;
  undefined4 local_e90;
  int local_e8c;
  undefined4 local_e88;
  undefined4 local_e84;
  undefined1 **local_e80;
  undefined4 local_e7c;
  int local_e78;
  undefined4 local_e74;
  undefined4 local_e70;
  undefined1 **local_e6c;
  undefined4 local_e68;
  undefined4 *local_e64;
  undefined4 local_e60;
  undefined4 local_e5c;
  char *local_e58;
  int iStack_e54;
  char acStack_e50 [16];
  undefined1 *local_e40 [2];
  undefined1 auStack_e38 [16];
  undefined1 *local_e28 [2];
  undefined1 auStack_e20 [16];
  undefined1 *local_e10 [2];
  undefined1 auStack_e08 [16];
  undefined1 *local_df8 [2];
  undefined1 auStack_df0 [16];
  undefined1 *local_de0 [2];
  undefined1 auStack_dd8 [16];
  void *local_dc8;
  undefined4 local_dc4;
  undefined4 local_dc0;
  void *local_dbc;
  void *local_db8;
  undefined4 local_db4;
  ulonglong local_db0;
  undefined4 local_da8;
  undefined4 uStack_da4;
  uint local_da0 [10];
  undefined4 *local_d78;
  undefined4 uStack_d68;
  int local_d64;
  int local_d60;
  int local_d5c;
  int local_d58;
  int local_d40;
  int *local_d3c;
  undefined4 uStack_d30;
  int local_d2c;
  int local_d28;
  int local_d24;
  int local_d20;
  int local_d08;
  int *local_d04;
  undefined4 ******ppppppuStack_cf8;
  int local_cf4;
  int local_cf0;
  int local_cec;
  int local_ce8;
  int local_cd0;
  int *local_ccc;
  undefined4 local_cc0;
  int local_cbc;
  int local_cb8;
  int local_cb4;
  int local_cb0;
  undefined4 local_cac;
  undefined4 local_ca8;
  undefined4 local_ca4;
  undefined4 local_ca0;
  undefined4 local_c9c;
  int *local_c98;
  undefined4 *local_c94;
  undefined4 local_c90;
  undefined4 local_c8c;
  uint local_c88 [4];
  int local_c78;
  undefined4 *local_c60;
  int *local_c5c;
  undefined4 ******appppppuStack_c50 [2];
  uint local_c48;
  uint local_c44;
  int local_c40;
  undefined4 *local_c28;
  int *local_c24;
  undefined4 ******appppppuStack_c18 [2];
  int local_c10;
  int local_c0c;
  int local_c08;
  int *local_bec;
  undefined4 ******appppppuStack_be0 [14];
  undefined4 auStack_ba8 [56];
  int local_ac8 [56];
  int local_9e8;
  int local_9e4;
  int *local_908;
  undefined4 local_904;
  void *local_828;
  undefined4 *local_824;
  undefined4 *local_820;
  undefined1 **local_748;
  undefined1 **local_744;
  undefined4 local_740;
  undefined1 **local_668;
  undefined1 **local_664;
  int local_660;
  int local_65c;
  undefined1 **local_588;
  int local_584;
  undefined1 ***local_580;
  int local_57c;
  undefined4 local_578;
  undefined1 **local_4a8;
  undefined4 *local_4a4;
  undefined1 ***local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  int local_3c8 [2];
  undefined8 local_3c0;
  ulonglong local_3b8;
  undefined8 local_3b0;
  int local_3a0;
  int *local_39c;
  undefined4 ******local_2e8;
  undefined4 local_2e4;
  void **local_2e0;
  int local_2dc;
  int local_2d8;
  undefined4 *local_2c0;
  int *local_2bc;
  undefined1 **local_208;
  undefined1 *puStack_204;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined1 *puStack_1ec;
  int *local_1dc;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined8 *local_100;
  int *local_fc;
  int local_f8 [45];
  
  local_dc8 = (void *)((void *)0x0);
  local_dc4 = 0;
  local_dc0 = 0;
  local_dbc = (void *)((void *)0x0);
  local_db8 = (void *)((void *)0x0);
  local_db4 = 0;
  a = FUN_0004be44();
  local_db0 = __aeabi_uldivmod(a,1000);
  ppppppuVar40 = (undefined4 ******)(param_1[2]);
  local_da8 = 0;
  uStack_da4 = 0;
  if (2 < (int)ppppppuVar40) {
    ppppppuVar58 = (undefined4 ******)(param_1[3]);
    iVar31 = 2;
    do {
      if (2 < (int)ppppppuVar58) {
        iVar22 = 2;
        do {
          while( true ) {
            iVar3 = iVar22 + -1;
            ppppppuVar40 = (undefined4 ******)(param_1[4]);
            pppppuVar21 = (undefined4 *****)(*param_1[0xb]);
            iVar29 = (iVar31 + -1) * (int)pppppuVar21;
            if (*(char *)((int)ppppppuVar40 + iVar29 + iVar3) == '\0') break;
            iVar53 = iVar22 + -2;
            iVar68 = (int)pppppuVar21 * (iVar31 + -2);
            if (*(char *)((int)ppppppuVar40 + iVar68 + iVar53) == '\0') {
              uVar63 = 1;
              uVar30 = 2;
            }
            else {
              uVar63 = 2;
              uVar30 = 3;
            }
            if (*(char *)((int)ppppppuVar40 + iVar68 + iVar3) == '\0') {
              uVar30 = uVar63;
            }
            if (*(char *)((int)ppppppuVar40 + iVar68 + iVar22) != '\0') {
              uVar30 = uVar30 + 1;
            }
            if (*(char *)((int)ppppppuVar40 + iVar53 + iVar29) != '\0') {
              uVar30 = uVar30 + 1;
            }
            if (*(char *)((int)ppppppuVar40 + iVar22 + iVar29) != '\0') {
              uVar30 = uVar30 + 1;
            }
            iVar68 = iVar31 * (int)pppppuVar21;
            if (*(char *)((int)ppppppuVar40 + iVar68 + iVar53) != '\0') {
              uVar30 = uVar30 + 1;
            }
            if (*(char *)((int)ppppppuVar40 + iVar68 + iVar3) != '\0') {
              uVar30 = uVar30 + 1;
            }
            if (*(char *)((int)ppppppuVar40 + iVar68 + iVar22) != '\0') {
              uVar30 = uVar30 + 1;
            }
            if (uVar30 < 5) {
              *(undefined1 *)((int)ppppppuVar40 + iVar29 + iVar3) = 0;
              ppppppuVar58 = (undefined4 ******)(param_1[3]);
            }
            bVar72 = (int)ppppppuVar58 + -1 <= iVar22;
            iVar22 = iVar22 + 1;
            if (bVar72) goto LAB_001360aa;
          }
          bVar72 = iVar22 < (int)ppppppuVar58 + -1;
          iVar22 = iVar22 + 1;
        } while (bVar72);
LAB_001360aa:
        ppppppuVar40 = (undefined4 ******)(param_1[2]);
      }
      bVar72 = iVar31 < (int)ppppppuVar40 + -1;
      iVar31 = iVar31 + 1;
    } while (bVar72);
  }
  FUN_000ad5cc((undefined4 *)(local_da0),(undefined4 *******)(param_1));
  local_128 = CONCAT44(*param_1[10],param_1[10][1]);
  opencv_2a365c((undefined4 *)(&local_2e8),(undefined4 *)((undefined4 *)&local_128),(undefined4)((uint)*param_1 & 0xfff));
  FUN_0012ab50((undefined4 *)(&uStack_d68),(undefined4 *)(&local_2e8),(undefined4)(extraout_r2),(undefined4)(&uStack_d68));
  FUN_00069330((int)((int)&local_2e8));
  local_128 = CONCAT44(*param_1[10],param_1[10][1]);
  opencv_2a365c((undefined4 *)(local_3c8),(undefined4 *)((undefined4 *)&local_128),(undefined4)((uint)*param_1 & 0xfff));
  FUN_0012ab50((undefined4 *)(&uStack_d30),(undefined4 *)(local_3c8),(undefined4)(extraout_r2_00),(undefined4)(&uStack_d30));
  FUN_00069330((int)((int)local_3c8));
  ppppppuVar40 = (undefined4 ******)(param_1[6]);
  uVar63 = (int)param_1[7] - (int)ppppppuVar40;
  if (uVar63 == 0) {
    pvVar9 = (void *)((void *)0x0);
  }
  else {
    pvVar9 = (void *)(operator_new(uVar63));
    if (uVar63 != 0) {
      memmove(pvVar9,ppppppuVar40,uVar63);
    }
  }
  FUN_00096e84((int)((int)pvVar9),(int)((int)param_1[3]),(int)((int)param_1[2]),(uint)(1),(uint)(1),(char)('\0'),(char)('\x01'));
  ppppppuVar40 = (undefined4 ******)(param_1[2]);
  if ((int)ppppppuVar40 < 1) {
    if (pvVar9 != (void *)0x0) goto LAB_001361c0;
  }
  else {
    ppppppuVar58 = (undefined4 ******)(param_1[3]);
    iVar31 = 0;
    do {
      if (0 < (int)ppppppuVar58) {
        iVar22 = 0;
        do {
          if (*(char *)((int)pvVar9 + iVar22 + iVar31 * (int)ppppppuVar58) == '\x01') {
            *(undefined1 *)(*local_d3c * iVar31 + local_d58 + iVar22) = 1;
            ppppppuVar58 = (undefined4 ******)(param_1[3]);
          }
          iVar22 = iVar22 + 1;
        } while (iVar22 < (int)ppppppuVar58);
        ppppppuVar40 = (undefined4 ******)(param_1[2]);
      }
      iVar31 = iVar31 + 1;
    } while (iVar31 < (int)ppppppuVar40);
    if (pvVar9 != (void *)0x0) {
LAB_001361c0:
      operator_delete(pvVar9);
      ppppppuVar40 = (undefined4 ******)(param_1[2]);
    }
    if (0 < (int)ppppppuVar40) {
      ppppppuVar58 = (undefined4 ******)(param_1[3]);
      iVar31 = 0;
      do {
        if (0 < (int)ppppppuVar58) {
          iVar22 = 0;
          do {
            iVar3 = (int)*param_1[0xb] * iVar31 + iVar22;
            if ((*(char *)((int)param_1[4] + iVar3) == '\0') &&
               (*(char *)(*local_d3c * iVar31 + local_d58 + iVar22) == '\0')) {
              *(undefined1 *)((int)param_1[4] + iVar3) = 0xff;
              *(undefined1 *)(*local_d04 * iVar31 + local_d20 + iVar22) = 0xff;
              ppppppuVar58 = (undefined4 ******)(param_1[3]);
            }
            iVar22 = iVar22 + 1;
          } while (iVar22 < (int)ppppppuVar58);
          ppppppuVar40 = (undefined4 ******)(param_1[2]);
        }
        iVar31 = iVar31 + 1;
      } while (iVar31 < (int)ppppppuVar40);
    }
  }
  opencv_28297c((undefined4 *)(&local_2e8),(undefined4)(param_1));
  opencv_2829f4((undefined4 *)(local_3c8),(undefined4)(param_1));
  local_f8[1] = 0;
  local_f8[0] = 0;
  local_120 = 0;
  local_128 = 0x42ff0000;
  local_108 = 0;
  local_110 = 0;
  local_118 = 0;
  local_104 = 0;
  local_100 = (undefined8 *)(&local_120);
  local_fc = (int *)(local_f8);
  opencv_28297c((undefined4 *)(&local_4a8),(undefined4)(&local_128));
  local_588 = (undefined1 **)((undefined1 **)0xffffffff);
  local_584 = 0xffffffff;
  memset(&local_208,0,0x20);
  local_208 = (undefined1 **)((undefined1 **)0xffffffff);
  puStack_204 = (undefined1 *)(&DAT_7fefffff);
  local_200 = 0x7fefffffffffffff;
  local_1f8 = 0x7fefffffffffffff;
  local_1f0 = 0xffffffff;
  puStack_1ec = (undefined1 *)(&DAT_7fefffff);
  opencv_36aff4((undefined4)(&local_2e8),(undefined4)(local_3c8),(undefined4)(&local_4a8),(undefined4 *)(&local_588),(undefined4)(1),(undefined4)(0),(undefined4)(&local_208));
  FUN_00050150((int)((int)&local_128));
  opencv_28297c((undefined4 *)(&local_2e8),(undefined4)(param_1));
  opencv_2829f4((undefined4 *)(local_3c8),(undefined4)(param_1));
  local_f8[1] = 0;
  local_f8[0] = 0;
  local_120 = 0;
  local_128 = 0x42ff0000;
  local_108 = 0;
  local_110 = 0;
  local_118 = 0;
  local_104 = 0;
  local_100 = (undefined8 *)(&local_120);
  local_fc = (int *)(local_f8);
  opencv_28297c((undefined4 *)(&local_4a8),(undefined4)(&local_128));
  local_588 = (undefined1 **)((undefined1 **)0xffffffff);
  local_584 = 0xffffffff;
  memset(&local_208,0,0x20);
  local_208 = (undefined1 **)((undefined1 **)0xffffffff);
  puStack_204 = (undefined1 *)(&DAT_7fefffff);
  local_200 = 0x7fefffffffffffff;
  local_1f8 = 0x7fefffffffffffff;
  local_1f0 = 0xffffffff;
  puStack_1ec = (undefined1 *)(&DAT_7fefffff);
  pppuVar5 = (undefined1 ***)(&local_208);
  opencv_36b028((undefined4)(&local_2e8),(undefined4)(local_3c8),(undefined4)(&local_4a8),(undefined4 *)(&local_588),(undefined4)(1),(undefined4)(0),(undefined4)(&local_208));
  FUN_00050150((int)((int)&local_128));
  ppppppuVar40 = (undefined4 ******)(param_1[2]);
  if (0 < (int)ppppppuVar40) {
    ppppppuVar58 = (undefined4 ******)(param_1[3]);
    iVar31 = 0;
    do {
      if (0 < (int)ppppppuVar58) {
        iVar22 = 0;
        do {
          while (*(char *)((int)param_1[4] + iVar22 + (int)*param_1[0xb] * iVar31) != '\0') {
            iVar3 = local_d58 + iVar22;
            iVar22 = iVar22 + 1;
            *(undefined1 *)(iVar3 + *local_d3c * iVar31) = 0;
            ppppppuVar58 = (undefined4 ******)(param_1[3]);
            if ((int)ppppppuVar58 <= iVar22) goto LAB_00136458;
          }
          *(undefined1 *)(*local_d3c * iVar31 + local_d58 + iVar22) = 0xff;
          iVar22 = iVar22 + 1;
          ppppppuVar58 = (undefined4 ******)(param_1[3]);
        } while (iVar22 < (int)ppppppuVar58);
LAB_00136458:
        ppppppuVar40 = (undefined4 ******)(param_1[2]);
      }
      iVar31 = iVar31 + 1;
    } while (iVar31 < (int)ppppppuVar40);
  }
  local_1028 = 0;
  local_1024 = 0;
  local_1020 = 0;
  local_101c = (void *)((void *)0x0);
  local_1018 = 0;
  local_1014 = 0;
  local_1010 = (void *)((void *)0x0);
  local_100c = 0;
  local_1008 = 0;
  opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(&uStack_d30));
  puStack_204 = (undefined1 *)((undefined1 *)0x8004000c);
  local_200 = ZEXT48(&local_1028);
  local_1f8 = local_1f8 & 0xffffffff00000000;
  local_2dc = 0;
  local_3c8[0] = 0;
  local_3c8[1] = 0;
  local_2d8 = 0;
  local_208 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_2e8 = (undefined4 ******)((undefined4 ******)&DAT_004651c8);
  local_2e4 = 0x8003001c;
  local_2e0 = (void **)(&local_101c);
  opencv_35aa14((undefined4 *)((undefined4 *)&local_128),(int *)((int *)&local_208),(int *)((int *)&local_2e8),(undefined4)(0),(undefined4)(2),(undefined4 *)(local_3c8));
  if (local_d20 != 0) {
    if (local_d2c < 3) {
      local_d24 = local_d24 * local_d28;
    }
    else {
      if (local_d2c < 9) {
        local_d24 = 1;
        iVar31 = 0;
      }
      else {
        local_d24 = 1;
        iVar31 = 0;
        iVar22 = local_d08 + 0x74;
        do {
          iVar31 = iVar31 + 8;
          HintPreloadData(iVar22);
          local_d24 = *(int *)(iVar22 + -0x58) *
                      *(int *)(iVar22 + -0x5c) *
                      *(int *)(iVar22 + -0x60) *
                      *(int *)(iVar22 + -100) *
                      *(int *)(iVar22 + -0x68) *
                      *(int *)(iVar22 + -0x6c) * *(int *)(iVar22 + -0x70) * *(int *)(iVar22 + -0x74)
                      * local_d24;
          iVar22 = iVar22 + 0x20;
        } while ((local_d2c - 9U & 0xfffffff8) + 8 != iVar31);
      }
      piVar7 = (int *)((int *)(local_d08 + iVar31 * 4));
      do {
        iVar31 = iVar31 + 1;
        local_d24 = *piVar7 * local_d24;
        piVar7 = (int *)(piVar7 + 1);
      } while (iVar31 < local_d2c);
    }
    if (local_d24 != 0) {
      FUN_00060490((int)((int)&uStack_d30));
    }
  }
  iVar3 = local_1024 - local_1028;
  iVar31 = local_1028;
  iVar22 = local_1024;
  if (0xb < iVar3) {
    iVar53 = 0;
    iVar29 = iVar53;
    do {
      if (*(int *)((int)local_101c + iVar29 * 0x10 + 0xc) == -1) {
        FUN_00133d08((undefined4 *)(&local_1010),(int *)((int *)(iVar31 + iVar53)));
        iVar3 = local_1024 - local_1028;
        iVar31 = local_1028;
        iVar22 = local_1024;
      }
      iVar29 = iVar29 + 1;
      iVar53 = iVar53 + 0xc;
    } while (iVar29 < (iVar3 >> 2) * -0x55555555);
  }
  local_128 = CONCAT44(iVar22,iVar31);
  local_120 = CONCAT44(local_120._4_4_,local_1020);
  local_1028 = 0;
  local_1024 = 0;
  local_1020 = 0;
  FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
  pvVar9 = (void *)(local_101c);
  local_1018 = 0;
  local_1014 = 0;
  local_101c = (void *)((void *)0x0);
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  if (0xb < local_100c - (int)local_1010) {
    iVar31 = 0;
    ppvVar48 = (void **)((void **)0x0);
    do {
      local_120 = (ulonglong)(uint)((int)local_1010 + iVar31);
      local_118 = local_118 & 0xffffffff00000000;
      local_128 = 0x8003000c00465190;
      uVar74 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
      dVar76 = BITCAST(double, CONCAT44(extraout_s1,uVar74));
      uVar63 = in_fpscr & 0xfffffff | (uint)(dVar76 < 10.0) << 0x1f | (uint)(dVar76 == 10.0) << 0x1e
      ;
      in_fpscr = uVar63 | (uint)NAN(dVar76) << 0x1c;
      bVar1 = (byte)(uVar63 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        local_128 = 0x8003000c00465190;
        local_120 = (ulonglong)(uint)((int)local_1010 + iVar31);
        local_118 = local_118 & 0xffffffff00000000;
        opencv_35bfc0((undefined4 *)(local_3c8),(undefined4 *)((undefined4 *)&local_128));
        if ((0x1e < (int)local_3c0) || (0x1e < local_3c0._4_4_)) {
          opencv_2829f4((undefined4 *)(&local_208),(undefined4)(&uStack_d68));
          local_120 = 0;
          local_118 = 0;
          local_110 = 0;
          local_2dc = 0;
          local_2d8 = 0;
          local_128 = 0x406fe00000000000;
          local_2e4 = 0x8004000c;
          local_2e8 = (undefined4 ******)((undefined4 ******)&PTR_FUN_0028c4bc_1_00465190);
          local_2e0 = (void **)(&local_1010);
          puVar4 = (undefined4 *)(opencv_282bf4());
          local_4a8 = (undefined1 **)((undefined1 **)0x0);
          local_4a4 = (undefined4 *)((undefined4 *)0x0);
          opencv_35b1b0((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4)((int)extraout_d1),
                        (undefined4)((int)((ulonglong)extraout_d1 >> 0x20)),(undefined4)(extraout_s4),(undefined4)(extraout_s5),(undefined4)(extraout_s6),
                        (undefined4)(extraout_s7),(undefined4 *)(&local_208),(int *)((int *)&local_2e8),(void **)(ppvVar48),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),
                        (undefined4 *)(puVar4),(int)(0x7fffffff),(undefined4 *)(&local_4a8));
          opencv_2829f4((undefined4 *)(&local_208),(undefined4)(param_1));
          local_128 = 0;
          local_120 = 0;
          local_118 = 0;
          local_110 = 0;
          local_2dc = 0;
          local_2d8 = 0;
          local_2e4 = 0x8004000c;
          local_2e8 = (undefined4 ******)((undefined4 ******)&PTR_FUN_0028c4bc_1_00465190);
          local_2e0 = (void **)(&local_1010);
          pppuVar5 = (undefined1 ***)((undefined1 ***)opencv_282bf4());
          local_4a8 = (undefined1 **)((undefined1 **)0x0);
          local_4a4 = (undefined4 *)((undefined4 *)0x0);
          opencv_35b1b0((undefined4)((int)extraout_d0_00),(undefined4)((int)((ulonglong)extraout_d0_00 >> 0x20)),
                        (undefined4)((int)extraout_d1_00),(undefined4)((int)((ulonglong)extraout_d1_00 >> 0x20)),(undefined4)(extraout_s4_00),
                        (undefined4)(extraout_s5_00),(undefined4)(extraout_s6_00),(undefined4)(extraout_s7_00),(undefined4 *)(&local_208),(int *)((int *)&local_2e8),
                        (void **)(ppvVar48),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(pppuVar5),(int)(0x7fffffff),(undefined4 *)(&local_4a8));
        }
      }
      ppvVar48 = (void **)((void **)((int)ppvVar48 + 1));
      iVar31 = iVar31 + 0xc;
    } while ((int)ppvVar48 < (local_100c - (int)local_1010 >> 2) * -0x55555555);
  }
  local_128 = CONCAT44(local_100c,local_1010);
  local_120 = CONCAT44(local_120._4_4_,local_1008);
  local_1010 = (void *)((void *)0x0);
  local_100c = 0;
  local_1008 = 0;
  FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
  local_128 = CONCAT44(*param_1[10],param_1[10][1]);
  opencv_2a365c((undefined4 *)(&local_4a8),(undefined4 *)((undefined4 *)&local_128),(undefined4)((uint)*param_1 & 0xfff));
  FUN_0012ab50((undefined4 *)(&ppppppuStack_cf8),(undefined4 *)(&local_4a8),(undefined4)(extraout_r2_01),(undefined4)(&ppppppuStack_cf8));
  FUN_00069330((int)((int)&local_4a8));
  ppppppuVar40 = (undefined4 ******)(param_1[2]);
  if (0 < (int)ppppppuVar40) {
    ppppppuVar58 = (undefined4 ******)(param_1[3]);
    iVar31 = 0;
    do {
      if (0 < (int)ppppppuVar58) {
        iVar22 = 0;
        do {
          while (*(char *)(*local_d3c * iVar31 + local_d58 + iVar22) != '\0') {
            iVar3 = local_ce8 + iVar22;
            iVar22 = iVar22 + 1;
            *(undefined1 *)(iVar3 + *local_ccc * iVar31) = 0;
            ppppppuVar58 = (undefined4 ******)(param_1[3]);
            if ((int)ppppppuVar58 <= iVar22) goto LAB_00136992;
          }
          *(undefined1 *)(*local_ccc * iVar31 + local_ce8 + iVar22) = 0xff;
          iVar22 = iVar22 + 1;
          ppppppuVar58 = (undefined4 ******)(param_1[3]);
        } while (iVar22 < (int)ppppppuVar58);
LAB_00136992:
        ppppppuVar40 = (undefined4 ******)(param_1[2]);
      }
      iVar31 = iVar31 + 1;
    } while (iVar31 < (int)ppppppuVar40);
  }
  if (local_d58 != 0) {
    if (local_d64 < 3) {
      local_d5c = local_d5c * local_d60;
    }
    else {
      if (local_d64 < 9) {
        local_d5c = 1;
        iVar31 = 0;
      }
      else {
        local_d5c = 1;
        iVar31 = 0;
        iVar22 = local_d40 + 0x74;
        do {
          iVar31 = iVar31 + 8;
          HintPreloadData(iVar22);
          local_d5c = *(int *)(iVar22 + -0x58) *
                      *(int *)(iVar22 + -0x5c) *
                      *(int *)(iVar22 + -0x60) *
                      *(int *)(iVar22 + -100) *
                      *(int *)(iVar22 + -0x68) *
                      *(int *)(iVar22 + -0x6c) * *(int *)(iVar22 + -0x70) * *(int *)(iVar22 + -0x74)
                      * local_d5c;
          iVar22 = iVar22 + 0x20;
        } while ((local_d64 - 9U & 0xfffffff8) + 8 != iVar31);
      }
      piVar7 = (int *)((int *)(local_d40 + iVar31 * 4));
      do {
        iVar31 = iVar31 + 1;
        local_d5c = *piVar7 * local_d5c;
        piVar7 = (int *)(piVar7 + 1);
      } while (iVar31 < local_d64);
    }
    if (local_d5c != 0) {
      FUN_00060490((int)((int)&uStack_d68));
    }
  }
  if (2 < local_cf0) {
    iVar31 = 2;
    do {
      if (2 < local_cec) {
        iVar22 = 1;
        do {
          iVar59 = iVar22 + -1;
          iVar57 = iVar22 + 1;
          iVar3 = *local_ccc;
          iVar68 = (iVar31 + -1) * iVar3;
          iVar29 = (iVar31 + -2) * iVar3 + local_ce8;
          iVar53 = local_ce8 + iVar31 * iVar3;
          uVar32 = *(byte *)(local_ce8 + iVar57 + iVar31 * iVar3) + 2;
          uVar64 = *(byte *)(iVar53 + iVar22) + 1;
          uVar30 = (uint)*(byte *)(local_ce8 + iVar22 + iVar68);
          uVar63 = *(byte *)(iVar29 + iVar22) + 1;
          if (uVar64 <= uVar63) {
            uVar63 = uVar64;
          }
          uVar64 = *(byte *)(local_ce8 + iVar57 + iVar68) + 1;
          if (uVar63 <= uVar30) {
            uVar30 = uVar63;
          }
          uVar60 = *(byte *)(iVar29 + iVar59) + 2;
          uVar63 = *(byte *)(iVar29 + iVar57) + 2;
          uVar46 = *(byte *)(iVar68 + local_ce8 + iVar59) + 1;
          uVar41 = *(byte *)(iVar53 + iVar59) + 2;
          if (uVar30 <= uVar63) {
            uVar63 = uVar30;
          }
          if (uVar64 <= uVar63) {
            uVar63 = uVar64;
          }
          if (uVar32 <= uVar63) {
            uVar63 = uVar32;
          }
          if (uVar60 <= uVar63) {
            uVar63 = uVar60;
          }
          if (uVar46 <= uVar63) {
            uVar63 = uVar46;
          }
          if (uVar41 <= uVar63) {
            uVar63 = uVar41;
          }
          *(char *)(local_ce8 + iVar22 + iVar68) = (char)uVar63;
          iVar22 = iVar57;
        } while (iVar57 < local_cec + -1);
      }
      bVar72 = iVar31 < local_cf0 + -1;
      iVar31 = iVar31 + 1;
    } while (bVar72);
  }
  if (3 < local_cf0) {
    iVar31 = local_cf0 + -3;
    do {
      if (1 < local_cec + -2) {
        iVar22 = local_cec + -2;
        do {
          iVar53 = iVar22 + -1;
          iVar57 = iVar22 + 1;
          iVar3 = *local_ccc;
          iVar29 = iVar31 * iVar3 + local_ce8;
          iVar68 = (iVar31 + 1) * iVar3;
          iVar3 = (iVar31 + 2) * iVar3;
          uVar30 = *(byte *)(iVar29 + iVar53) + 2;
          uVar32 = *(byte *)(iVar29 + iVar22) + 1;
          uVar64 = (uint)*(byte *)(local_ce8 + iVar68 + iVar22);
          uVar63 = *(byte *)(iVar29 + iVar57) + 2;
          if (uVar32 <= uVar30) {
            uVar30 = uVar32;
          }
          if (uVar30 <= uVar63) {
            uVar63 = uVar30;
          }
          if (uVar64 <= uVar63) {
            uVar63 = uVar64;
          }
          iVar29 = iVar3 + local_ce8;
          uVar32 = *(byte *)(local_ce8 + iVar53 + iVar68) + 1;
          uVar30 = *(byte *)(local_ce8 + iVar68 + iVar57) + 1;
          if (uVar32 <= uVar63) {
            uVar63 = uVar32;
          }
          uVar32 = *(byte *)(local_ce8 + iVar53 + iVar3) + 2;
          if (uVar30 <= uVar63) {
            uVar63 = uVar30;
          }
          uVar30 = *(byte *)(iVar29 + iVar22) + 1;
          if (uVar32 <= uVar63) {
            uVar63 = uVar32;
          }
          uVar32 = *(byte *)(iVar29 + iVar57) + 2;
          if (uVar30 <= uVar63) {
            uVar63 = uVar30;
          }
          if (uVar32 <= uVar63) {
            uVar63 = uVar32;
          }
          *(char *)(local_ce8 + iVar68 + iVar22) = (char)uVar63;
          iVar22 = iVar53;
        } while (iVar53 != 1);
      }
      bVar72 = 1 < iVar31;
      iVar31 = iVar31 + -1;
    } while (bVar72);
  }
  local_cc0 = 0x42ff0000;
  local_c98 = (int *)(&local_cb8);
  local_c94 = (undefined4 *)(&local_c90);
  local_c8c = 0;
  local_c90 = 0;
  local_cb4 = 0;
  local_cb8 = 0;
  local_cbc = 0;
  local_ca0 = 0;
  local_ca4 = 0;
  local_ca8 = 0;
  local_cb0 = 0;
  local_cac = 0;
  local_c9c = 0;
  local_1004 = (void *)((void *)0x0);
  local_1000 = (void *)((void *)0x0);
  local_ffc = 0;
  local_ff8 = (void *)((void *)0x0);
  local_ff4 = (void *)((void *)0x0);
  local_ff0 = 0;
  local_fec = 0;
  local_fe8 = 0;
  local_fe4 = 0;
  local_fe0 = (void *)((void *)0x0);
  local_fdc = 0;
  local_fd8 = 0;
  opencv_28297c((undefined4 *)((undefined4 *)&local_128),(undefined4)(&ppppppuStack_cf8));
  opencv_2829f4((undefined4 *)(&local_208),(undefined4)(&local_cc0));
  opencv_305fe0((undefined4 *)((undefined4 *)&local_128),(int *)((int *)&local_208),(uint)(0));
  opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(&local_cc0));
  uVar30 = 1;
  local_2dc = 0;
  puStack_204 = (undefined1 *)((undefined1 *)0x8004000c);
  local_2e4 = 0x8003001c;
  local_200 = ZEXT48(&local_ff8);
  local_1f8 = local_1f8 & 0xffffffff00000000;
  local_2d8 = 0;
  local_3c8[0] = 0;
  local_3c8[1] = 0;
  local_208 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_2e8 = (undefined4 ******)((undefined4 ******)&DAT_004651c8);
  piVar7 = (int *)(local_3c8);
  local_2e0 = (void **)(&local_1004);
  opencv_35aa14((undefined4 *)((undefined4 *)&local_128),(int *)((int *)&local_208),(int *)((int *)&local_2e8),(undefined4)(2),(undefined4)(1),(undefined4 *)(local_3c8));
  uVar63 = extraout_r0;
  iVar31 = 0x136c59;
  if (local_cb0 != 0) {
    if (local_cbc < 3) {
      iVar22 = local_cb4 * local_cb8;
    }
    else {
      if (local_cbc < 9) {
        iVar22 = 1;
        iVar31 = 0;
      }
      else {
        iVar22 = 1;
        iVar31 = 0;
        piVar8 = (int *)(local_c98 + 0x1d);
        do {
          iVar31 = iVar31 + 8;
          uVar63 = piVar8[-0x18];
          HintPreloadData(piVar8);
          iVar22 = piVar8[-0x16] *
                   piVar8[-0x17] *
                   uVar63 * piVar8[-0x19] *
                            piVar8[-0x1a] * piVar8[-0x1b] * piVar8[-0x1c] * piVar8[-0x1d] * iVar22;
          piVar8 = (int *)(piVar8 + 8);
        } while ((local_cbc - 9U & 0xfffffff8) + 8 != iVar31);
      }
      piVar8 = (int *)(local_c98 + iVar31);
      do {
        iVar31 = iVar31 + 1;
        iVar22 = *piVar8 * iVar22;
        piVar8 = (int *)(piVar8 + 1);
      } while (iVar31 < local_cbc);
    }
    iVar31 = local_cbc;
    if (iVar22 != 0) {
      iVar31 = 0x136ddb;
      FUN_00060490((int)((int)&local_cc0));
      uVar63 = extraout_r0_00;
    }
  }
  pvVar9 = (void *)(local_ff4);
  if (local_ff8 == local_ff4) goto LAB_00136e66;
  iVar22 = (int)local_1000 - (int)local_1004;
  pvVar16 = (void *)((void *)(iVar22 >> 6));
  pvVar23 = (void *)(local_1004);
  if ((int)pvVar16 < 1) {
LAB_00136f24:
    iVar22 = iVar22 >> 4;
    if (iVar22 == 2) {
LAB_0013706c:
      if (*(int *)((int)pvVar23 + 0xc) != -1) goto LAB_00136e62;
      pvVar23 = (void *)((void *)((int)pvVar23 + 0x10));
    }
    else {
      if (iVar22 == 3) {
        if (*(int *)((int)pvVar23 + 0xc) != -1) goto LAB_00136e62;
        pvVar23 = (void *)((void *)((int)pvVar23 + 0x10));
        goto LAB_0013706c;
      }
      if (iVar22 != 1) goto LAB_00136f36;
    }
    if (*(int *)((int)pvVar23 + 0xc) == -1) goto LAB_00136f36;
  }
  else if (*(int *)((int)local_1004 + 0xc) == -1) {
    pvVar23 = (void *)((void *)((int)local_1004 + 0x10));
    uVar63 = *(int *)((int)local_1004 + 0x1c) + 1;
    if (uVar63 == 0) {
      pvVar23 = (void *)((void *)((int)local_1004 + 0x20));
      uVar63 = *(int *)((int)local_1004 + 0x2c) + 1;
      if (uVar63 == 0) {
        pvVar23 = (void *)((void *)((int)local_1004 + 0x30));
        uVar63 = *(int *)((int)local_1004 + 0x3c) + 1;
        if (uVar63 == 0) {
          pvVar16 = (void *)((void *)((int)local_1004 + (int)pvVar16 * 0x40));
          pvVar23 = (void *)(local_1004);
          do {
            pvVar33 = (void *)(pvVar23);
            pvVar23 = (void *)((void *)((int)pvVar33 + 0x40));
            if (pvVar16 == pvVar23) {
              iVar22 = (int)local_1000 - (int)pvVar23;
              goto LAB_00136f24;
            }
            uVar63 = *(int *)((int)pvVar33 + 0x4c) + 1;
            if (uVar63 != 0) goto LAB_00136e62;
            uVar63 = *(int *)((int)pvVar33 + 0x5c) + 1;
            if (uVar63 != 0) {
              pvVar23 = (void *)((void *)((int)pvVar33 + 0x50));
              goto LAB_00136e62;
            }
            uVar63 = *(int *)((int)pvVar33 + 0x6c) + 1;
            if (uVar63 != 0) {
              pvVar23 = (void *)((void *)((int)pvVar33 + 0x60));
              goto LAB_00136e62;
            }
            uVar63 = *(int *)((int)pvVar33 + 0x7c) + 1;
          } while (uVar63 == 0);
          pvVar23 = (void *)((void *)((int)pvVar33 + 0x70));
        }
      }
    }
  }
LAB_00136e62:
  if (local_1000 != pvVar23) {
LAB_00136e66:
    iVar31 = (int)local_ff4 - (int)local_ff8;
    if (0xb < iVar31) {
      iVar22 = 0;
      ppvVar48 = (void **)((void **)0x0);
      pvVar9 = (void *)(local_ff8);
      do {
        if (*(int *)((int)local_1004 + (int)ppvVar48 * 0x10 + 0xc) == -1) {
          local_120 = (ulonglong)(uint)((int)pvVar9 + iVar22);
          local_128 = 0x8003000c00465190;
          local_118 = local_118 & 0xffffffff00000000;
          uVar74 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
          in_fpscr = in_fpscr & 0xfffffff;
          if ((float)BITCAST(double, CONCAT44(extraout_s1_00,uVar74)) < 200.0) {
            opencv_2829f4((undefined4 *)(&local_208),(undefined4)(&ppppppuStack_cf8));
            local_128 = 0;
            local_120 = 0;
            local_118 = 0;
            local_2e8 = (undefined4 ******)((undefined4 ******)&PTR_FUN_0028c4bc_1_00465190);
            local_110 = 0;
            local_2dc = 0;
            local_2d8 = 0;
            local_2e4 = 0x8004000c;
            local_2e0 = (void **)(&local_ff8);
            puVar4 = (undefined4 *)(opencv_282bf4());
            local_3c8[0] = 0;
            local_3c8[1] = 0;
            opencv_35b1b0((undefined4)((int)extraout_d0_04),(undefined4)((int)((ulonglong)extraout_d0_04 >> 0x20)),
                          (undefined4)((int)extraout_d1_04),(undefined4)((int)((ulonglong)extraout_d1_04 >> 0x20)),
                          (undefined4)(extraout_s4_04),(undefined4)(extraout_s5_04),(undefined4)(extraout_s6_04),(undefined4)(extraout_s7_04),(undefined4 *)(&local_208),
                          (int *)((int *)&local_2e8),(void **)(ppvVar48),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),(int)(0x7fffffff),
                          (undefined4 *)(local_3c8));
          }
          iVar31 = (int)local_ff4 - (int)local_ff8;
          pvVar9 = (void *)(local_ff8);
        }
        ppvVar48 = (void **)((void **)((int)ppvVar48 + 1));
        iVar22 = iVar22 + 0xc;
      } while ((int)ppvVar48 < (iVar31 >> 2) * -0x55555555);
    }
    FUN_000ad5cc((undefined4 *)(local_c88),(undefined4 *******)(&ppppppuStack_cf8));
    iVar31 = 0x3c;
    do {
      local_128 = CONCAT44(local_fe8,local_fec);
      uVar74 = local_fe4;
      local_fec = 0;
      local_fe8 = 0;
      local_fe4 = 0;
      local_120._0_4_ = uVar74;
      FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
      uVar74 = local_ff0;
      local_128 = CONCAT44(local_ff4,local_ff8);
      local_ff8 = (void *)((void *)0x0);
      local_ff4 = (void *)((void *)0x0);
      local_ff0 = 0;
      local_120 = CONCAT44(local_120._4_4_,uVar74);
      FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
      pvVar9 = (void *)(local_1004);
      local_1000 = (void *)((void *)0x0);
      local_ffc = 0;
      local_1004 = (void *)((void *)0x0);
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      opencv_28297c((undefined4 *)((undefined4 *)&local_128),(undefined4)(&ppppppuStack_cf8));
      opencv_2829f4((undefined4 *)(&local_208),(undefined4)(&local_cc0));
      VCVT_S32_TO_F32(iVar31,(byte)(in_fpscr >> 0x16) & 3);
      opencv_305fe0((undefined4 *)((undefined4 *)&local_128),(int *)((int *)&local_208),(uint)(0));
      opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(&local_cc0));
      puStack_204 = (undefined1 *)((undefined1 *)0x8004000c);
      local_200 = ZEXT48(&local_ff8);
      local_1f8 = local_1f8 & 0xffffffff00000000;
      local_2e4 = 0x8003001c;
      local_2dc = 0;
      local_2d8 = 0;
      local_3c8[0] = 0;
      local_3c8[1] = 0;
      local_208 = (undefined1 **)((undefined1 **)&DAT_004651c8);
      local_2e8 = (undefined4 ******)((undefined4 ******)&DAT_004651c8);
      local_2e0 = (void **)(&local_1004);
      opencv_35aa14((undefined4 *)((undefined4 *)&local_128),(int *)((int *)&local_208),(int *)((int *)&local_2e8),(undefined4)(2),(undefined4)(1),(undefined4 *)(local_3c8));
      if (local_cb0 != 0) {
        if (local_cbc < 3) {
          iVar3 = local_cb4 * local_cb8;
        }
        else {
          if (local_cbc < 9) {
            iVar3 = 1;
            iVar22 = 0;
          }
          else {
            iVar3 = 1;
            iVar22 = 0;
            piVar7 = (int *)(local_c98 + 0x1d);
            do {
              iVar22 = iVar22 + 8;
              HintPreloadData(piVar7);
              iVar3 = piVar7[-0x16] *
                      piVar7[-0x17] *
                      piVar7[-0x18] *
                      piVar7[-0x19] * piVar7[-0x1a] * piVar7[-0x1b] * piVar7[-0x1c] * piVar7[-0x1d]
                      * iVar3;
              piVar7 = (int *)(piVar7 + 8);
            } while ((local_cbc - 9U & 0xfffffff8) + 8 != iVar22);
          }
          piVar7 = (int *)(local_c98 + iVar22);
          do {
            iVar22 = iVar22 + 1;
            iVar3 = *piVar7 * iVar3;
            piVar7 = (int *)(piVar7 + 1);
          } while (iVar22 < local_cbc);
        }
        if (iVar3 != 0) {
          FUN_00060490((int)((int)&local_cc0));
        }
      }
      iVar22 = (int)local_ff4 - (int)local_ff8;
      if (0xb < iVar22) {
        iVar3 = 0;
        pvVar9 = (void *)(local_ff8);
        do {
          if (*(int *)((int)local_1004 + iVar3 * 0x10 + 0xc) == -1) {
            local_120 = ZEXT48((void *)((int)pvVar9 + iVar3 * 0xc));
            local_128 = 0x8003000c00465190;
            local_118 = local_118 & 0xffffffff00000000;
            uVar74 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
            fVar78 = (float)BITCAST(double, CONCAT44(extraout_s1_05,uVar74));
            if (param_3 < 1) {
              in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar78 < 200.0) << 0x1f |
                         (uint)NAN(fVar78) << 0x1c;
LAB_001372a0:
              bVar1 = (byte)(in_fpscr >> 0x18);
              if (bVar1 >> 7 == (bVar1 >> 4 & 1)) {
LAB_001372bc:
                FUN_00133d08((undefined4 *)(&local_fec),(int *)((int *)((int)local_ff8 + iVar3 * 0xc)));
                iVar22 = (int)local_ff4 - (int)local_ff8;
                pvVar9 = (void *)(local_ff8);
                goto LAB_00137218;
              }
            }
            else if (param_3 == 2) {
              uVar63 = in_fpscr & 0xfffffff | (uint)(fVar78 < 40.0) << 0x1f;
              in_fpscr = uVar63 | (uint)NAN(fVar78) << 0x1c;
              if ((byte)(uVar63 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_001372bc;
            }
            else {
              if (param_3 != 3) {
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar78 < 60.0) << 0x1f |
                           (uint)NAN(fVar78) << 0x1c;
                goto LAB_001372a0;
              }
              uVar63 = in_fpscr & 0xfffffff | (uint)(fVar78 < 30.0) << 0x1f;
              in_fpscr = uVar63 | (uint)NAN(fVar78) << 0x1c;
              if ((byte)(uVar63 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_001372bc;
            }
            iVar22 = (int)local_ff4 - (int)local_ff8;
            pvVar9 = (void *)(local_ff8);
          }
LAB_00137218:
          iVar3 = iVar3 + 1;
        } while (iVar3 < (iVar22 >> 2) * -0x55555555);
      }
      uVar92 = CONCAT44(local_fdc,local_fe0);
      if ((uint)((local_fdc - (int)local_fe0 >> 2) * -0x55555555) <
          (uint)((local_fe8 - local_fec >> 2) * -0x55555555)) {
        local_fe0 = (void *)((void *)0x0);
        local_120 = CONCAT44(local_120._4_4_,local_fd8);
        local_fdc = 0;
        local_fd8 = 0;
        local_128 = uVar92;
        FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
        FUN_00130580((undefined4 *)(&local_fe0),(undefined4 *)(&local_fec));
      }
      bVar72 = iVar31 != 0;
      iVar31 = iVar31 + -1;
    } while (bVar72);
    if (local_ce8 != 0) {
      if (local_cf4 < 3) {
        local_cec = local_cec * local_cf0;
      }
      else {
        if (local_cf4 < 9) {
          local_cec = 1;
          iVar31 = 0;
        }
        else {
          local_cec = 1;
          iVar31 = 0;
          iVar22 = local_cd0 + 0x74;
          do {
            iVar31 = iVar31 + 8;
            HintPreloadData(iVar22);
            local_cec = *(int *)(iVar22 + -0x58) *
                        *(int *)(iVar22 + -0x5c) *
                        *(int *)(iVar22 + -0x60) *
                        *(int *)(iVar22 + -100) *
                        *(int *)(iVar22 + -0x68) *
                        *(int *)(iVar22 + -0x6c) *
                        *(int *)(iVar22 + -0x70) * *(int *)(iVar22 + -0x74) * local_cec;
            iVar22 = iVar22 + 0x20;
          } while ((local_cf4 - 9U & 0xfffffff8) + 8 != iVar31);
        }
        piVar7 = (int *)((int *)(local_cd0 + iVar31 * 4));
        do {
          iVar31 = iVar31 + 1;
          local_cec = *piVar7 * local_cec;
          piVar7 = (int *)(piVar7 + 1);
        } while (iVar31 < local_cf4);
      }
      if (local_cec != 0) {
        FUN_00060490((int)((int)&ppppppuStack_cf8));
      }
    }
    local_128 = CONCAT44(local_fe8,local_fec);
    uVar74 = local_fe4;
    local_fec = 0;
    local_fe8 = 0;
    local_fe4 = 0;
    local_120._0_4_ = uVar74;
    FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
    uVar74 = local_ff0;
    local_128 = CONCAT44(local_ff4,local_ff8);
    local_ff8 = (void *)((void *)0x0);
    local_ff4 = (void *)((void *)0x0);
    local_ff0 = 0;
    local_120 = CONCAT44(local_120._4_4_,uVar74);
    FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
    pvVar9 = (void *)(local_1004);
    local_1000 = (void *)((void *)0x0);
    local_ffc = 0;
    local_1004 = (void *)((void *)0x0);
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    local_128 = CONCAT44(*param_1[10],param_1[10][1]);
    opencv_2a365c((undefined4 *)(&local_588),(undefined4 *)((undefined4 *)&local_128),(undefined4)(4));
    FUN_0012ab50((undefined4 *)(appppppuStack_c50),(undefined4 *)(&local_588),(undefined4)(extraout_r2_08),(undefined4)(extraout_r3_00));
    FUN_00069330((int)((int)&local_588));
    local_fd4 = (int *)((int *)0x0);
    local_fd0 = (int *)((undefined4 *)0x0);
    local_fcc = (int *)((undefined4 *)0x0);
    opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(appppppuStack_c50));
    opencv_27e9d8((undefined4)(0),(undefined4)(0x40700000),(undefined4 *******)(appppppuStack_c50),(int *)((int *)&local_128),(uint)(4));
    if (0xb < local_fdc - (int)local_fe0) {
      ppvVar48 = (void **)((void **)0x0);
      do {
        iVar31 = 0;
        do {
          iVar22 = rand();
          local_f38 = (void *)((void *)0x0);
          iVar31 = iVar31 + 1;
          local_f34 = (void *)((void *)0x0);
          local_f30 = 0;
          uVar63 = (int)local_fd0 - (int)local_fd4;
          local_4a8 = (undefined1 **)((undefined1 **)(iVar22 % 0xcc00 + 0x3300));
          if ((int)uVar63 >> 2 == 0) {
            iVar22 = 0;
            local_f34 = (void *)((void *)0x0);
            uVar30 = uVar63;
          }
          else {
            if (0x3fffffff < (uint)((int)uVar63 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            local_f34 = (void *)(operator_new(uVar63));
            uVar30 = (int)local_fd0 - (int)local_fd4;
            iVar22 = (int)uVar30 >> 2;
          }
          ppuVar26 = (undefined1 **)(local_4a8);
          local_f30 = uVar63 + (int)local_f34;
          local_f38 = (void *)(local_f34);
          if (iVar22 != 0) {
            local_f34 = (void *)(memmove(local_f34,local_fd4,uVar30));
          }
          local_f34 = (void *)((void *)((int)local_f34 + uVar30));
          bVar72 = FUN_001a3438((int *)((int *)&local_f38),(int)((int)ppuVar26));
          if (local_f38 != (void *)0x0) {
            operator_delete(local_f38);
          }
        } while (iVar31 < 0x9c5 && bVar72);
        opencv_2829f4((undefined4 *)(&local_208),(undefined4)(appppppuStack_c50));
        local_128 = VCVT_S32_TO_F64(local_4a8,(byte)(in_fpscr >> 0x16) & 3);
        local_2e4 = 0x8004000c;
        local_2e8 = (undefined4 ******)((undefined4 ******)&PTR_FUN_0028c4bc_1_00465190);
        local_120 = 0;
        local_2dc = 0;
        local_118 = 0;
        local_110 = 0;
        local_2d8 = 0;
        local_2e0 = (void **)(&local_fe0);
        puVar4 = (undefined4 *)(opencv_282bf4());
        local_3c8[0] = 0;
        local_3c8[1] = 0;
        opencv_35b1b0((undefined4)((int)extraout_d0_01),(undefined4)((int)((ulonglong)extraout_d0_01 >> 0x20)),
                      (undefined4)((int)extraout_d1_01),(undefined4)((int)((ulonglong)extraout_d1_01 >> 0x20)),(undefined4)(extraout_s4_01),
                      (undefined4)(extraout_s5_01),(undefined4)(extraout_s6_01),(undefined4)(extraout_s7_01),(undefined4 *)(&local_208),(int *)((int *)&local_2e8),
                      (void **)(ppvVar48),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),(int)(0x7fffffff),(undefined4 *)(local_3c8));
        if (local_fd0 == local_fcc) {
          FUN_00033a18((int *)((int *)&local_fd4),(undefined4 *)(&local_4a8));
        }
        else {
          if (local_fd0 != (undefined4 *)0x0) {
            *local_fd0 = (int)local_4a8;
          }
          local_fd0 = (int *)(local_fd0 + 1);
        }
        ppvVar48 = (void **)((void **)((int)ppvVar48 + 1));
      } while ((int)ppvVar48 < (local_fdc - (int)local_fe0 >> 2) * -0x55555555);
    }
    local_128 = CONCAT44(local_fdc,local_fe0);
    local_120 = CONCAT44(local_120._4_4_,local_fd8);
    local_fe0 = (void *)((void *)0x0);
    local_fdc = 0;
    local_fd8 = 0;
    FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
    if (local_c48 != 0) {
      uVar63 = 0;
      do {
        if (local_c44 != 0) {
          uVar30 = 0;
          do {
            iVar31 = *local_c24 * uVar63 + uVar30 * 4;
            if ((*(int *)(local_c40 + iVar31) == 0) &&
               (*(char *)(*local_c5c * uVar63 + local_c78 + uVar30) != '\0')) {
              *(undefined4 *)(local_c40 + iVar31) = 0xff00;
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 < local_c44);
        }
        uVar63 = uVar63 + 1;
      } while (uVar63 < local_c48);
    }
    local_de0[0] = (undefined1 *)(auStack_dd8);
    FUN_0013266c((uint *)((uint *)local_de0),(undefined1 *)("1"),(int)(0x3dd2ad));
    FUN_000723e8((int *)((int *)&local_dc8),(undefined4 *)(local_de0));
    if (local_de0[0] != auStack_dd8) {
      operator_delete(local_de0[0]);
    }
    FUN_00132790((uint *)((uint *)appppppuStack_c50));
    local_df8[0] = (undefined1 *)(auStack_df0);
    FUN_0013266c((uint *)((uint *)local_df8),(undefined1 *)("2"),(int)(0x3f0cf1));
    FUN_000723e8((int *)((int *)&local_dc8),(undefined4 *)(local_df8));
    if (local_df8[0] != auStack_df0) {
      operator_delete(local_df8[0]);
    }
    FUN_000a9294((undefined4 *)(&local_fc8),(int *)((int *)&local_fd4));
    piVar7 = (int *)(local_fd4);
    if (3 < (int)local_fd0 - (int)local_fd4) {
      iVar31 = 0;
      iVar22 = 0;
      do {
        local_128._4_4_ = (undefined4 *****)(*param_1[10]);
        local_128._0_4_ = (undefined1 **)((undefined1 **)param_1[10][1]);
        opencv_2a365c((undefined4 *)(&local_668),(undefined4 *)((undefined4 *)&local_128),(undefined4)((uint)*param_1 & 0xfff));
        FUN_0012ab50((undefined4 *)(&local_2e8),(undefined4 *)(&local_668),(undefined4)(extraout_r2_09),(undefined4)(extraout_r3_01));
        FUN_00069330((int)((int)&local_668));
        if (0 < (int)local_2e0) {
          iVar3 = 0;
          do {
            if (0 < local_2dc) {
              iVar29 = 0;
              do {
                while (*(int *)((int)local_fd4 + iVar31) ==
                       *(int *)(local_c40 + iVar29 * 4 + *local_c24 * iVar3)) {
                  *(undefined1 *)(*local_2bc * iVar3 + local_2d8 + iVar29) = 0xff;
                  iVar29 = iVar29 + 1;
                  if (local_2dc <= iVar29) goto LAB_001377ea;
                }
                iVar29 = iVar29 + 1;
              } while (iVar29 < local_2dc);
            }
LAB_001377ea:
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)local_2e0);
        }
        FUN_000ad5cc((undefined4 *)(&local_208),(undefined4 *******)(&local_2e8));
        opencv_28297c((undefined4 *)(&local_4a8),(undefined4)(&local_2e8));
        opencv_2829f4((undefined4 *)(&local_588),(undefined4)(&local_2e8));
        local_f8[1] = 0;
        local_f8[0] = 0;
        local_120 = 0;
        local_128 = 0x42ff0000;
        local_108 = 0;
        local_110 = 0;
        local_118 = 0;
        local_104 = 0;
        local_100 = (undefined8 *)(&local_120);
        local_fc = (int *)(local_f8);
        opencv_28297c((undefined4 *)(&local_668),(undefined4)(&local_128));
        local_3c8[0] = -1;
        local_3c8[1] = 0x7fefffff;
        local_3c0 = 0x7fefffffffffffff;
        local_3b8 = 0x7fefffffffffffff;
        local_3b0 = 0x7fefffffffffffff;
        local_748 = (undefined1 **)((undefined1 **)0xffffffff);
        local_744 = (undefined1 **)((undefined1 **)0xffffffff);
        opencv_36aff4((undefined4)(&local_4a8),(undefined4)(&local_588),(undefined4)(&local_668),(undefined4 *)(&local_748),(undefined4)(3),(undefined4)(0),(undefined4)(local_3c8));
        FUN_00050150((int)((int)&local_128));
        local_668 = (undefined1 **)((undefined1 **)0x0);
        local_664 = (undefined1 **)((undefined1 **)0x0);
        local_660 = 0;
        local_588 = (undefined1 **)((undefined1 **)0x0);
        local_584 = 0;
        local_580 = (undefined1 ***)((undefined1 ***)0x0);
        opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(&local_2e8));
        local_3c0 = ZEXT48(&local_668);
        local_3b8 = local_3b8 & 0xffffffff00000000;
        local_4a4 = (undefined4 *)((undefined4 *)0x8003001c);
        local_49c = 0;
        local_498 = 0;
        local_3c8[0] = 0x4651c8;
        local_3c8[1] = -0x7ffbfff4;
        local_4a8 = (undefined1 **)((undefined1 **)&DAT_004651c8);
        local_748 = (undefined1 **)((undefined1 **)0x0);
        local_744 = (undefined1 **)((undefined1 **)0x0);
        local_4a0 = (undefined1 ***)(&local_588);
        opencv_35aa14((undefined4 *)((undefined4 *)&local_128),(int *)(local_3c8),(int *)((int *)&local_4a8),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_748));
        FUN_00060490((int)((int)&local_2e8));
        if (0x17 < (int)local_664 - (int)local_668) {
          ppuVar26 = (undefined1 **)(local_668);
          if (local_668 != local_664) {
            do {
              local_120 = ZEXT48(ppuVar26);
              local_128 = 0x8003000c00465190;
              local_118 = local_118 & 0xffffffff00000000;
              uVar74 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
              in_fpscr = in_fpscr & 0xfffffff;
              if (200.0 <= BITCAST(double, CONCAT44(extraout_s1_06,uVar74))) {
                ppuVar26 = (undefined1 **)(ppuVar26 + 3);
              }
              else {
                ppuVar26 = (undefined1 **)((undefined1 **)FUN_00134ee8((int)((int)&local_668),(int)((int)ppuVar26)));
              }
            } while (ppuVar26 != local_664);
          }
          ppvVar48 = (void **)((void **)(((int)ppuVar26 - (int)local_668 >> 2) * -0x55555555));
          if (1 < (int)ppvVar48) {
            if (0 < (int)(_Rb_tree_node_base *)local_200) {
              iVar29 = 0;
              iVar3 = (int)local_200._4_4_;
              do {
                if (0 < iVar3) {
                  iVar53 = 0;
                  do {
                    uVar63 = (uint)*(byte *)(*local_1dc * iVar29 +
                                             (int)(_Rb_tree_node_base *)local_1f8 + iVar53);
                    bVar72 = uVar63 == 0xff;
                    if (bVar72) {
                      iVar3 = local_c40 + iVar53 * 4;
                      uVar63 = iVar29 * *local_c24;
                    }
                    iVar53 = iVar53 + 1;
                    if (bVar72) {
                      *(undefined4 *)(iVar3 + uVar63) = 0xff00;
                      iVar3 = (int)local_200._4_4_;
                    }
                  } while (iVar53 < iVar3);
                }
                iVar29 = iVar29 + 1;
              } while (iVar29 < (int)(_Rb_tree_node_base *)local_200);
            }
            opencv_2829f4((undefined4 *)(local_3c8),(undefined4)(appppppuStack_c50));
            local_49c = 0;
            local_498 = 0;
            local_4a4 = (undefined4 *)((undefined4 *)0x8004000c);
            local_4a8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
            local_120 = 0;
            local_128 = VCVT_S32_TO_F64(*(undefined4 *)((int)local_fd4 + iVar31),
                                            (byte)(in_fpscr >> 0x16) & 3);
            local_118 = 0;
            local_110 = 0;
            local_4a0 = (undefined1 ***)(&local_668);
            puVar4 = (undefined4 *)(opencv_282bf4());
            local_748 = (undefined1 **)((undefined1 **)0x0);
            local_744 = (undefined1 **)((undefined1 **)0x0);
            opencv_35b1b0((undefined4)((int)extraout_d0_02),(undefined4)((int)((ulonglong)extraout_d0_02 >> 0x20)),
                          (undefined4)((int)extraout_d1_02),(undefined4)((int)((ulonglong)extraout_d1_02 >> 0x20)),
                          (undefined4)(extraout_s4_02),(undefined4)(extraout_s5_02),(undefined4)(extraout_s6_02),(undefined4)(extraout_s7_02),(undefined4 *)(local_3c8),
                          (int *)((int *)&local_4a8),(void **)((void **)0x0),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),(int)(0x7fffffff),
                          (undefined4 *)(&local_748));
            local_1134 = (void **)((void **)0x1);
            do {
              iVar3 = 0;
              do {
                iVar29 = rand();
                iVar3 = iVar3 + 1;
                local_f44 = (void *)((void *)0x0);
                local_f40 = (void *)((void *)0x0);
                local_f3c = 0;
                uVar63 = (int)local_fc4 - (int)local_fc8;
                local_828 = (void *)((void *)(iVar29 % 0xcc00 + 0x3300));
                if ((int)uVar63 >> 2 == 0) {
                  iVar29 = 0;
                  local_f40 = (void *)((void *)0x0);
                  uVar30 = uVar63;
                }
                else {
                  if (0x3fffffff < (uint)((int)uVar63 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  local_f40 = (void *)(operator_new(uVar63));
                  uVar30 = (int)local_fc4 - (int)local_fc8;
                  iVar29 = (int)uVar30 >> 2;
                }
                pvVar9 = (void *)(local_828);
                local_f3c = uVar63 + (int)local_f40;
                local_f44 = (void *)(local_f40);
                if (iVar29 != 0) {
                  local_f40 = (void *)(memmove(local_f40,local_fc8,uVar30));
                }
                local_f40 = (void *)((void *)((int)local_f40 + uVar30));
                bVar72 = FUN_001a3438((int *)((int *)&local_f44),(int)((int)pvVar9));
                if (local_f44 != (void *)0x0) {
                  operator_delete(local_f44);
                }
              } while (iVar3 < 0x9c5 && bVar72);
              opencv_2829f4((undefined4 *)(local_3c8),(undefined4)(appppppuStack_c50));
              local_128 = VCVT_S32_TO_F64(local_828,(byte)(in_fpscr >> 0x16) & 3);
              local_120 = 0;
              local_118 = 0;
              local_4a4 = (undefined4 *)((undefined4 *)0x8004000c);
              local_4a8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
              local_110 = 0;
              local_49c = 0;
              local_498 = 0;
              local_4a0 = (undefined1 ***)(&local_668);
              puVar4 = (undefined4 *)(opencv_282bf4());
              local_748 = (undefined1 **)((undefined1 **)0x0);
              local_744 = (undefined1 **)((undefined1 **)0x0);
              opencv_35b1b0((undefined4)((int)extraout_d0_03),(undefined4)((int)((ulonglong)extraout_d0_03 >> 0x20)),
                            (undefined4)((int)extraout_d1_03),(undefined4)((int)((ulonglong)extraout_d1_03 >> 0x20)),
                            (undefined4)(extraout_s4_03),(undefined4)(extraout_s5_03),(undefined4)(extraout_s6_03),(undefined4)(extraout_s7_03),(undefined4 *)(local_3c8),
                            (int *)((int *)&local_4a8),(void **)(local_1134),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),(int)(0x7fffffff),
                            (undefined4 *)(&local_748));
              if (local_fc4 == local_fc0) {
                FUN_00033a18((int *)((int *)&local_fc8),(undefined4 *)(&local_828));
              }
              else {
                if (local_fc4 != (int *)0x0) {
                  *local_fc4 = (int)local_828;
                }
                local_fc4 = (int *)(local_fc4 + 1);
              }
              local_1134 = (void **)((void **)((int)local_1134 + 1));
            } while (ppvVar48 != local_1134);
          }
        }
        if (local_588 != (undefined1 **)0x0) {
          operator_delete(local_588);
        }
        iVar22 = iVar22 + 1;
        FUN_00051af0((undefined4 *)(&local_668));
        FUN_00050150((int)((int)&local_208));
        FUN_00050150((int)((int)&local_2e8));
        iVar31 = iVar31 + 4;
        piVar7 = (int *)(local_fd4);
      } while (iVar22 < (int)local_fd0 - (int)local_fd4 >> 2);
    }
    local_fd4 = (int *)(local_fc8);
    local_fd0 = (int *)(local_fc4);
    local_fcc = (int *)(local_fc0);
    local_fc8 = (int *)((int *)0x0);
    local_fc4 = (int *)((int *)0x0);
    local_fc0 = (int *)((int *)0x0);
    if (piVar7 != (int *)0x0) {
      operator_delete(piVar7);
    }
    local_e10[0] = (undefined1 *)(auStack_e08);
    FUN_0013266c((uint *)((uint *)local_e10),(undefined1 *)("3"),(int)(0x3d46ed));
    FUN_000723e8((int *)((int *)&local_dc8),(undefined4 *)(local_e10));
    if (local_e10[0] != auStack_e08) {
      operator_delete(local_e10[0]);
    }
    FUN_00132790((uint *)((uint *)appppppuStack_c50));
    local_fbc = (int *)((int *)0x0);
    local_fb8 = (int *)((int *)0x0);
    local_fb4 = (int *)((int *)0x0);
    local_128 = CONCAT44(*local_c60,local_c60[1]);
    opencv_2a365c((undefined4 *)(&local_748),(undefined4 *)((undefined4 *)&local_128),(undefined4)(local_c88[0] & 0xfff));
    FUN_0012ab50((undefined4 *)(local_3c8),(undefined4 *)(&local_748),(undefined4)(extraout_r2_10),(undefined4)(extraout_r3_02));
    FUN_00069330((int)((int)&local_748));
    if (0 < (int)local_3c0) {
      iVar31 = 0;
      do {
        if (0 < local_3c0._4_4_) {
          iVar22 = 0;
          do {
            if (*(int *)(local_c40 + iVar22 * 4 + *local_c24 * iVar31) == 0xff00) {
              *(undefined1 *)(*local_39c * iVar31 + (int)local_3b8 + iVar22) = 0xff;
            }
            iVar22 = iVar22 + 1;
          } while (iVar22 < local_3c0._4_4_);
        }
        iVar31 = iVar31 + 1;
      } while (iVar31 < (int)local_3c0);
    }
    local_fb0 = (void *)((void *)0x0);
    local_fac = 0;
    local_fa8 = 0;
    local_fa4 = (void *)((void *)0x0);
    local_fa0 = 0;
    local_f9c = 0;
    opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(local_3c8));
    local_2e4 = 0x8003001c;
    puStack_204 = (undefined1 *)((undefined1 *)0x8004000c);
    local_200 = ZEXT48(&local_fb0);
    local_1f8 = local_1f8 & 0xffffffff00000000;
    local_2dc = 0;
    local_2d8 = 0;
    local_4a8 = (undefined1 **)((undefined1 **)0x0);
    local_4a4 = (undefined4 *)((undefined4 *)0x0);
    local_208 = (undefined1 **)((undefined1 **)&DAT_004651c8);
    local_2e8 = (undefined4 ******)((undefined4 ******)&DAT_004651c8);
    local_2e0 = (void **)(&local_fa4);
    opencv_35aa14((undefined4 *)((undefined4 *)&local_128),(int *)((int *)&local_208),(int *)((int *)&local_2e8),(undefined4)(2),(undefined4)(1),(undefined4 *)(&local_4a8));
    ppvVar48 = (void **)((void **)((local_fac - (int)local_fb0 >> 2) * -0x55555555));
    if (0 < (int)ppvVar48) {
      iVar31 = 0;
      ppvVar49 = (void **)((void **)0x0);
      do {
        if (*(int *)((int)local_fa4 + (int)ppvVar49 * 0x10 + 0xc) == -1) {
          local_120 = (ulonglong)(uint)((int)local_fb0 + iVar31);
          local_128 = 0x8003000c00465190;
          local_118 = local_118 & 0xffffffff00000000;
          uVar74 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
          uVar63 = in_fpscr & 0xfffffff |
                   (uint)((float)BITCAST(double, CONCAT44(extraout_s1_07,uVar74)) < 1200.0) << 0x1f;
          in_fpscr = uVar63 | (uint)NAN((float)BITCAST(double, CONCAT44(extraout_s1_07,uVar74))) << 0x1c;
          if ((byte)(uVar63 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            iVar22 = 0;
            do {
              iVar3 = rand();
              iVar22 = iVar22 + 1;
              local_588 = (undefined1 **)((undefined1 **)(iVar3 % 0xcc00 + 0x3300));
              FUN_000a9294((undefined4 *)(local_f50),(int *)((int *)&local_fd4));
              bVar72 = FUN_001a3438((int *)((int *)local_f50),(int)((int)local_588));
              if (local_f50[0] != (void *)0x0) {
                operator_delete(local_f50[0]);
              }
            } while (iVar22 < 0x9c5 && bVar72);
            opencv_2829f4((undefined4 *)(&local_208),(undefined4)(appppppuStack_c50));
            local_120 = 0;
            local_118 = 0;
            local_128 = VCVT_S32_TO_F64(local_588,(byte)(in_fpscr >> 0x16) & 3);
            local_2e8 = (undefined4 ******)((undefined4 ******)&PTR_FUN_0028c4bc_1_00465190);
            local_110 = 0;
            local_2dc = 0;
            local_2d8 = 0;
            local_2e4 = 0x8004000c;
            local_2e0 = (void **)(&local_fb0);
            puVar4 = (undefined4 *)(opencv_282bf4());
            local_4a8 = (undefined1 **)((undefined1 **)0x0);
            local_4a4 = (undefined4 *)((undefined4 *)0x0);
            opencv_35b1b0((undefined4)((int)extraout_d0_05),(undefined4)((int)((ulonglong)extraout_d0_05 >> 0x20)),
                          (undefined4)((int)extraout_d1_05),(undefined4)((int)((ulonglong)extraout_d1_05 >> 0x20)),
                          (undefined4)(extraout_s4_05),(undefined4)(extraout_s5_05),(undefined4)(extraout_s6_05),(undefined4)(extraout_s7_05),(undefined4 *)(&local_208),
                          (int *)((int *)&local_2e8),(void **)(ppvVar49),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),(int)(0x7fffffff),
                          (undefined4 *)(&local_4a8));
            if (local_fd0 == local_fcc) {
              FUN_00033a18((int *)((int *)&local_fd4),(undefined4 *)(&local_588));
            }
            else {
              if (local_fd0 != (int *)0x0) {
                *local_fd0 = (int)local_588;
              }
              local_fd0 = (int *)(local_fd0 + 1);
            }
          }
        }
        ppvVar49 = (void **)((void **)((int)ppvVar49 + 1));
        iVar31 = iVar31 + 0xc;
      } while (ppvVar48 != ppvVar49);
    }
    if ((int)local_3b8 != 0) {
      if (local_3c8[1] < 3) {
        iVar22 = local_3c0._4_4_ * (int)local_3c0;
      }
      else {
        if (local_3c8[1] < 9) {
          iVar22 = 1;
          iVar31 = 0;
        }
        else {
          iVar22 = 1;
          iVar31 = 0;
          iVar3 = local_3a0 + 0x74;
          do {
            iVar31 = iVar31 + 8;
            HintPreloadData(iVar3);
            iVar22 = *(int *)(iVar3 + -0x58) *
                     *(int *)(iVar3 + -0x5c) *
                     *(int *)(iVar3 + -0x60) *
                     *(int *)(iVar3 + -100) *
                     *(int *)(iVar3 + -0x68) *
                     *(int *)(iVar3 + -0x6c) * *(int *)(iVar3 + -0x70) * *(int *)(iVar3 + -0x74) *
                     iVar22;
            iVar3 = iVar3 + 0x20;
          } while ((local_3c8[1] - 9U & 0xfffffff8) + 8 != iVar31);
        }
        piVar7 = (int *)((int *)(local_3a0 + iVar31 * 4));
        do {
          iVar31 = iVar31 + 1;
          iVar22 = *piVar7 * iVar22;
          piVar7 = (int *)(piVar7 + 1);
        } while (iVar31 < local_3c8[1]);
      }
      if (iVar22 != 0) {
        FUN_00060490((int)((int)local_3c8));
      }
    }
    local_128 = CONCAT44(local_fac,local_fb0);
    local_fb0 = (void *)((void *)0x0);
    local_120 = CONCAT44(local_120._4_4_,local_fa8);
    local_fac = 0;
    local_fa8 = 0;
    FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
    pvVar9 = (void *)(local_fa4);
    local_fa0 = 0;
    local_f9c = 0;
    local_fa4 = (void *)((void *)0x0);
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    local_e28[0] = (undefined1 *)(auStack_e20);
    FUN_0013266c((uint *)((uint *)local_e28),(undefined1 *)("4"),(int)(0x414e21));
    FUN_000723e8((int *)((int *)&local_dc8),(undefined4 *)(local_e28));
    if (local_e28[0] != auStack_e20) {
      operator_delete(local_e28[0]);
    }
    local_ebc = (undefined1 **)((undefined1 **)0x0);
    local_eb8 = 0;
    local_eb4 = 0;
    local_ed0 = 0;
    local_ecc = 0;
    local_ec8 = 0;
    FUN_001355f8((int *)(&local_f5c),(int)((int)appppppuStack_c50),(int *)((int *)&local_fd4),(int *)((int *)&local_ebc));
    iVar22 = local_f58;
    iVar31 = local_f5c;
    local_128 = CONCAT44(local_ecc,local_ed0);
    local_120 = CONCAT44(local_120._4_4_,local_ec8);
    local_f5c = 0;
    local_f58 = 0;
    local_ed0 = iVar31;
    local_ecc = iVar22;
    local_f54 = 0;
    FUN_00108138((undefined4 *)((undefined4 *)&local_128));
    FUN_00108138((undefined4 *)(&local_f5c));
    iVar31 = local_ecc - local_ed0 >> 2;
    iVar22 = iVar31 * -0x55555555;
    local_128 = CONCAT44(*local_c28,local_c28[1]);
    opencv_2a365c((undefined4 *)(&local_828),(undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
    FUN_0012ab50((undefined4 *)(&local_2e8),(undefined4 *)(&local_828),(undefined4)(extraout_r2_11),(undefined4)(extraout_r3_03));
    FUN_00069330((int)((int)&local_828));
    local_ac8[0] = 0;
    if (0 < iVar22) {
      iVar3 = local_ed0;
      do {
        iVar68 = local_ac8[0] * 2;
        iVar29 = *(int *)(iVar3 + local_ac8[0] * 0xc + 4) - *(int *)(iVar3 + local_ac8[0] * 0xc);
        iVar53 = iVar29 >> 2;
        if (iVar53 != 0) {
          if (0 < iVar53) {
            local_106c = 0;
            do {
              iVar3 = *(int *)(*(int *)(iVar3 + (iVar68 + local_ac8[0]) * 4) + local_106c);
              local_128 = CONCAT44(*local_c28,local_c28[1]);
              FUN_00133da0((undefined4 *)(&local_9e8),(int *)((int *)&local_128),(int *)((int *)(local_ebc + iVar68 + local_ac8[0])),
                           (int *)((int *)(local_ebc + iVar3 * 3)));
              if ((local_9e8 != local_9e4) &&
                 (iVar53 = local_9e4 - local_9e8, 0 < (iVar53 >> 2) * -0x55555555)) {
                local_10d4 = 0;
LAB_00138018:
                local_128._0_4_ = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
                local_128._4_4_ = (undefined4 *****)((undefined4 *****)0x8003000c);
                local_120 = (ulonglong)(uint)(local_9e8 + local_10d4);
                local_118 = local_118 & 0xffffffff00000000;
                opencv_35bfc0((undefined4 *)(&local_668),(undefined4 *)((undefined4 *)&local_128));
                ppuVar26 = (undefined1 **)(local_664);
                local_10f0 = (undefined1 **)(local_668);
                iVar59 = 0;
                local_1140 = local_65c;
                iVar68 = local_660 + (int)local_668;
                local_828 = (void *)((void *)0x0);
                iVar57 = (int)local_664 + local_65c;
                local_824 = (undefined4 *)((undefined4 *)0x0);
                local_820 = (undefined4 *)((undefined4 *)0x0);
                if (0xe < (int)local_668) {
                  iVar59 = (int)local_668 - 0xf;
                }
                ppuVar42 = (undefined1 **)(local_664);
                if ((int)local_664 < iVar57) {
                  iVar34 = (int)local_668 - 2;
                  iVar61 = (int)local_668 - 1;
                  ppuVar50 = (undefined1 **)(local_664);
                  do {
                    local_128._0_4_ = (undefined1 **)((undefined1 **)0x0);
                    if ((iVar59 <= iVar61) &&
                       (*(int *)(*local_c24 * (int)ppuVar50 + local_c40 + iVar61 * 4) != 0)) {
                      iVar6 = iVar34 * 4;
                      iVar17 = iVar61;
                      ppppppuVar40 = (undefined4 ******)((undefined4 ******)0x1);
                      do {
                        local_128._0_4_ = (undefined1 **)((undefined1 **)ppppppuVar40);
                        iVar17 = iVar17 + -1;
                        if (iVar17 < iVar59) break;
                        piVar7 = (int *)((int *)(*local_c24 * (int)ppuVar50 + local_c40 + iVar6));
                        iVar6 = iVar6 + -4;
                        ppppppuVar40 = (undefined4 ******)((undefined4 ******)((int)(undefined1 **)local_128 + 1));
                      } while (*piVar7 != 0);
                    }
                    if (local_824 == local_820) {
                      FUN_00033a18((int *)((int *)&local_828),(undefined4 *)((undefined4 *)&local_128));
                      local_1140 = local_65c;
                      iVar6 = (int)local_664 + local_65c;
                      ppuVar42 = (undefined1 **)(local_664);
                      if (iVar6 <= (int)((int)ppuVar50 + 1U)) goto LAB_00138524;
                    }
                    else {
                      if (local_824 != (undefined4 *)0x0) {
                        *local_824 = (undefined1 **)local_128;
                        local_1140 = local_65c;
                        ppuVar42 = (undefined1 **)(local_664);
                      }
                      local_824 = (undefined4 *)(local_824 + 1);
                      iVar6 = (int)ppuVar42 + local_1140;
                      if (iVar6 <= (int)((int)ppuVar50 + 1U)) goto LAB_00138524;
                    }
                    ppuVar50 = (undefined1 **)((undefined1 **)((int)ppuVar50 + 1));
                  } while( true );
                }
                iVar6 = iVar57;
                if (0 < local_65c) goto LAB_00138532;
                if (iVar68 + 0xd < (int)(local_c44 - 1)) goto LAB_00138692;
                goto LAB_00138f5e;
              }
LAB_00138f98:
              piVar7 = (int *)(FUN_00108164((int *)(*(int **)(local_ed0 + iVar3 * 0xc)),
                                    (int *)(*(int **)(local_ed0 + iVar3 * 0xc + 4)),(int *)(local_ac8)));
              iVar3 = local_ed0 + iVar3 * 0xc;
              if (piVar7 != *(int **)(iVar3 + 4)) {
                FUN_001095f0((int)(iVar3),(void *)(piVar7));
              }
              local_106c = local_106c + 4;
              FUN_00051af0((undefined4 *)(&local_9e8));
              iVar68 = local_ac8[0] << 1;
              iVar3 = local_ed0;
            } while (iVar29 != local_106c);
          }
          *(undefined4 *)(iVar3 + (iVar68 + local_ac8[0]) * 4 + 4) =
               *(undefined4 *)(iVar3 + (iVar68 + local_ac8[0]) * 4);
        }
        local_ac8[0] = local_ac8[0] + 1;
      } while (local_ac8[0] < iVar22);
    }
    local_ed0 = 0;
    local_ecc = 0;
    local_ec8 = 0;
    FUN_00108138((undefined4 *)((undefined4 *)&local_128));
    local_128 = CONCAT44(local_eb8,local_ebc);
    local_ebc = (undefined1 **)((undefined1 **)0x0);
    local_120 = CONCAT44(local_120._4_4_,local_eb4);
    local_eb8 = 0;
    local_eb4 = 0;
    FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
    if (0 < iVar22) {
      iVar22 = 0;
      do {
        puStack_204 = (undefined1 *)((undefined1 *)*local_c28);
        local_208 = (undefined1 **)((undefined1 **)local_c28[1]);
        opencv_2a365c((undefined4 *)(&local_9e8),(undefined4 *)(&local_208),(undefined4)(0));
        FUN_0012ab50((undefined4 *)((undefined4 *)&local_128),(undefined4 *)(&local_9e8),(undefined4)(extraout_r2_12),(undefined4)(extraout_r3_04));
        FUN_00069330((int)((int)&local_9e8));
        if (0 < (int)local_c48) {
          iVar3 = 0;
          do {
            if (0 < (int)local_c44) {
              iVar29 = 0;
              do {
                while ((*(int *)(local_c40 + iVar29 * 4 + *local_c24 * iVar3) ==
                        *(int *)((int)local_fd4 + iVar22) &&
                       (*(char *)(*local_2bc * iVar3 + local_2d8 + iVar29) == '\0'))) {
                  *(undefined1 *)(*local_fc * iVar3 + (int)local_118 + iVar29) = 0xff;
                  iVar29 = iVar29 + 1;
                  if ((int)local_c44 <= iVar29) goto LAB_00139180;
                }
                iVar29 = iVar29 + 1;
              } while (iVar29 < (int)local_c44);
            }
LAB_00139180:
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)local_c48);
        }
        local_748 = (undefined1 **)((undefined1 **)0x0);
        local_744 = (undefined1 **)((undefined1 **)0x0);
        local_740 = 0;
        local_668 = (undefined1 **)((undefined1 **)0x0);
        local_664 = (undefined1 **)((undefined1 **)0x0);
        local_660 = 0;
        opencv_2829f4((undefined4 *)(&local_208),(undefined4)(&local_128));
        local_584 = 0x8003001c;
        local_57c = 0;
        local_578 = 0;
        local_828 = (void *)((void *)0x0);
        local_824 = (undefined4 *)((undefined4 *)0x0);
        local_4a4 = (undefined4 *)((undefined4 *)0x8004000c);
        local_588 = (undefined1 **)((undefined1 **)&DAT_004651c8);
        local_49c = 0;
        local_498 = 0;
        local_4a8 = (undefined1 **)((undefined1 **)&DAT_004651c8);
        local_580 = (undefined1 ***)(&local_668);
        local_4a0 = (undefined1 ***)(&local_748);
        opencv_35aa14((undefined4 *)(&local_208),(int *)((int *)&local_4a8),(int *)((int *)&local_588),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_828));
        FUN_00060490((int)((int)&local_128));
        ppvVar48 = (void **)((void **)(((int)local_744 - (int)local_748 >> 2) * -0x55555555));
        if (1 < (int)ppvVar48) {
          ppvVar49 = (void **)((void **)0x0);
          ppvVar43 = (void **)((void **)0x1);
          do {
            local_1f8 = local_1f8 & 0xffffffff00000000;
            local_208 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
            puStack_204 = (undefined1 *)((undefined1 *)0x8003000c);
            local_200 = ZEXT48(local_748 + (int)ppvVar49 * 3);
            uVar74 = opencv_35c1c8((undefined4 *)(&local_208),(undefined4)(0));
            local_49c = 0;
            local_498 = 0;
            local_4a0 = (undefined1 ***)((undefined1 ***)(local_748 + (int)ppvVar43 * 3));
            local_4a8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
            local_4a4 = (undefined4 *)((undefined4 *)0x8003000c);
            uVar75 = opencv_35c1c8((undefined4 *)(&local_4a8),(undefined4)(0));
            in_fpscr = in_fpscr & 0xfffffff;
            if (BITCAST(double, CONCAT44(extraout_s1_08,uVar74)) < BITCAST(double, CONCAT44(extraout_s1_09,uVar75))) {
              ppvVar49 = (void **)(ppvVar43);
            }
            ppvVar43 = (void **)((void **)((int)ppvVar43 + 1));
          } while (ppvVar48 != ppvVar43);
          ppvVar48 = (void **)((void **)0x0);
          do {
            if (ppvVar49 != ppvVar48) {
              opencv_2829f4((undefined4 *)(&local_4a8),(undefined4)(&local_2e8));
              local_57c = 0;
              local_578 = 0;
              local_584 = 0x8004000c;
              local_200 = 0;
              local_1f8 = 0;
              local_1f0 = 0;
              puStack_1ec = (undefined1 *)((undefined1 *)0x0);
              local_208 = (undefined1 **)((undefined1 **)0x0);
              puStack_204 = (undefined1 *)((undefined1 *)0x406fe000);
              local_588 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
              local_580 = (undefined1 ***)(&local_748);
              puVar4 = (undefined4 *)(opencv_282bf4());
              local_828 = (void *)((void *)0x0);
              local_824 = (undefined4 *)((undefined4 *)0x0);
              opencv_35b1b0((undefined4)((int)extraout_d0_07),(undefined4)((int)((ulonglong)extraout_d0_07 >> 0x20)),
                            (undefined4)((int)extraout_d1_07),(undefined4)((int)((ulonglong)extraout_d1_07 >> 0x20)),
                            (undefined4)(extraout_s4_07),(undefined4)(extraout_s5_07),(undefined4)(extraout_s6_07),(undefined4)(extraout_s7_07),(undefined4 *)(&local_4a8),
                            (int *)((int *)&local_588),(void **)(ppvVar48),(undefined8 *)((undefined8 *)&local_208),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),
                            (int)(0x7fffffff),(undefined4 *)(&local_828));
            }
            ppvVar48 = (void **)((void **)((int)ppvVar48 + 1));
          } while (ppvVar43 != ppvVar48);
        }
        if (local_668 != (undefined1 **)0x0) {
          operator_delete(local_668);
        }
        iVar22 = iVar22 + 4;
        FUN_00051af0((undefined4 *)(&local_748));
        FUN_00050150((int)((int)&local_128));
      } while (iVar31 * -0x55555554 != iVar22);
    }
    local_ea8 = (undefined1 **)((undefined1 **)0x0);
    local_ea4 = 0;
    local_ea0 = 0;
    local_e94 = (undefined1 **)((undefined1 **)0x0);
    local_e90 = 0;
    local_e8c = 0;
    opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(&local_2e8));
    puStack_204 = (undefined1 *)((undefined1 *)0x8004000c);
    local_200 = ZEXT48(&local_ea8);
    local_1f8 = local_1f8 & 0xffffffff00000000;
    local_4a4 = (undefined4 *)((undefined4 *)0x8003001c);
    local_49c = 0;
    local_498 = 0;
    local_588 = (undefined1 **)((undefined1 **)0x0);
    local_584 = 0;
    local_208 = (undefined1 **)((undefined1 **)&DAT_004651c8);
    local_4a8 = (undefined1 **)((undefined1 **)&DAT_004651c8);
    local_4a0 = (undefined1 ***)(&local_e94);
    opencv_35aa14((undefined4 *)((undefined4 *)&local_128),(int *)((int *)&local_208),(int *)((int *)&local_4a8),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_588));
    FUN_00060490((int)((int)&local_2e8));
    ppuVar26 = (undefined1 **)(local_e94);
    local_e94 = (undefined1 **)((undefined1 **)0x0);
    local_e90 = 0;
    local_e8c = 0;
    if (ppuVar26 != (undefined1 **)0x0) {
      operator_delete(ppuVar26);
    }
    ppvVar48 = (void **)((void **)((local_ea4 - (int)local_ea8 >> 2) * -0x55555555));
    if (0 < (int)ppvVar48) {
      local_1134 = (void **)((void **)0x0);
      local_1138 = (void **)((void **)0x0);
      do {
        local_128 = 0x8003000c00465190;
        local_120 = (ulonglong)(uint)((int)local_ea8 + (int)local_1134);
        local_118 = local_118 & 0xffffffff00000000;
        opencv_35bfc0((undefined4 *)(&local_588),(undefined4 *)((undefined4 *)&local_128));
        uVar30 = (int)local_fd0 - (int)local_fd4;
        uVar63 = (int)uVar30 >> 2;
        if (uVar63 == 0) {
          piVar7 = (int *)((int *)0x0);
        }
        else {
          if (0x3fffffff < uVar63) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          piVar7 = (int *)(operator_new(uVar30));
          memset(piVar7,0,uVar30);
        }
        if ((int)local_588 < 1) {
          iVar31 = 0;
        }
        else {
          iVar31 = (int)local_588 + -1;
        }
        iVar22 = (int)local_580 + iVar31 + 1;
        if (local_584 < 1) {
          iVar3 = 0;
        }
        else {
          iVar3 = local_584 + -1;
        }
        uVar30 = local_c44;
        if (iVar22 < (int)local_c44) {
          uVar30 = (int)local_580 + 2;
        }
        if ((int)local_c44 <= iVar22) {
          uVar30 = uVar30 - iVar31;
        }
        if (local_57c + iVar3 + 1 < (int)local_c48) {
          iVar22 = local_57c + 2;
        }
        else {
          iVar22 = local_c48 - iVar3;
        }
        if (0 < (int)uVar30) {
          iVar29 = iVar31 << 2;
          local_1130 = 0;
          do {
            local_128._0_4_ =
                 (undefined1 **)((undefined1 **)*(undefined4 *******)(*local_c24 * iVar3 + local_c40 + iVar29));
            piVar8 = (int *)(FUN_00108164((int *)(local_fd4),(int *)(local_fd0),(int *)((int *)&local_128)));
            if (local_fd0 != piVar8) {
              *(int *)((int)piVar7 + ((int)piVar8 - (int)local_fd4)) =
                   *(int *)((int)piVar7 + ((int)piVar8 - (int)local_fd4)) + 1;
            }
            puVar4 = (undefined4 *)((undefined4 *)(*local_c24 * (iVar3 + iVar22 + -1) + local_c40 + iVar29));
            iVar29 = iVar29 + 4;
            local_128 = CONCAT44(local_128._4_4_,*puVar4);
            piVar8 = (int *)(FUN_00108164((int *)(local_fd4),(int *)(local_fd0),(int *)((int *)&local_128)));
            if (local_fd0 != piVar8) {
              *(int *)((int)piVar7 + ((int)piVar8 - (int)local_fd4)) =
                   *(int *)((int)piVar7 + ((int)piVar8 - (int)local_fd4)) + 1;
            }
            local_1130 = local_1130 + 1;
          } while (uVar30 != local_1130);
        }
        if (0 < iVar22) {
          iVar22 = iVar22 + iVar3;
          do {
            local_128._0_4_ =
                 (undefined1 **)((undefined1 **)*(undefined4 *******)(*local_c24 * iVar3 + local_c40 + iVar31 * 4));
            piVar8 = (int *)(FUN_00108164((int *)(local_fd4),(int *)(local_fd0),(int *)((int *)&local_128)));
            if (local_fd0 != piVar8) {
              *(int *)((int)piVar7 + ((int)piVar8 - (int)local_fd4)) =
                   *(int *)((int)piVar7 + ((int)piVar8 - (int)local_fd4)) + 1;
            }
            iVar29 = *local_c24 * iVar3;
            iVar3 = iVar3 + 1;
            local_128 = CONCAT44(local_128._4_4_,
                                 *(undefined4 *)(iVar29 + local_c40 + (iVar31 + uVar30 + -1) * 4));
            piVar8 = (int *)(FUN_00108164((int *)(local_fd4),(int *)(local_fd0),(int *)((int *)&local_128)));
            if (local_fd0 != piVar8) {
              *(int *)((int)piVar7 + ((int)piVar8 - (int)local_fd4)) =
                   *(int *)((int)piVar7 + ((int)piVar8 - (int)local_fd4)) + 1;
            }
          } while (iVar22 != iVar3);
        }
        iVar31 = *piVar7;
        if ((int)uVar63 < 2) {
          iVar22 = 0;
        }
        else {
          if ((int)uVar63 < 10) {
            iVar3 = 0;
            iVar29 = 1;
          }
          else {
            piVar8 = (int *)(piVar7 + 0x15);
            iVar22 = 2;
            iVar3 = 0;
            iVar29 = 1;
            do {
              iVar53 = piVar8[-0x14];
              if (iVar31 < iVar53) {
                iVar3 = iVar29;
              }
              if (iVar53 < iVar31) {
                iVar53 = iVar31;
              }
              iVar31 = piVar8[-0x11];
              if (iVar53 < piVar8[-0x13]) {
                iVar53 = piVar8[-0x13];
                iVar3 = iVar22;
              }
              iVar68 = piVar8[-0xf];
              if (iVar53 < piVar8[-0x12]) {
                iVar53 = piVar8[-0x12];
                iVar3 = iVar29 + 2;
              }
              iVar59 = piVar8[-0x10];
              iVar57 = iVar29 + 3;
              iVar22 = iVar22 + 8;
              if (iVar31 <= iVar53) {
                iVar31 = iVar53;
                iVar57 = iVar3;
              }
              iVar3 = iVar29 + 4;
              if (iVar59 <= iVar31) {
                iVar59 = iVar31;
                iVar3 = iVar57;
              }
              iVar57 = piVar8[-0xe];
              iVar53 = iVar29 + 5;
              iVar31 = piVar8[-0xd];
              if (iVar68 <= iVar59) {
                iVar68 = iVar59;
                iVar53 = iVar3;
              }
              iVar59 = iVar29 + 6;
              if (iVar57 <= iVar68) {
                iVar57 = iVar68;
                iVar59 = iVar53;
              }
              iVar3 = iVar29 + 7;
              if (iVar31 <= iVar57) {
                iVar3 = iVar59;
              }
              if (iVar31 < iVar57) {
                iVar31 = iVar57;
              }
              HintPreloadData(piVar8);
              iVar29 = iVar29 + 8;
              piVar8 = (int *)(piVar8 + 8);
            } while (iVar22 < (int)(uVar63 - 7));
          }
          piVar8 = (int *)(piVar7 + iVar29);
          do {
            iVar22 = iVar3 << 2;
            if (iVar31 < *piVar8) {
              iVar31 = *piVar8;
              iVar22 = (int)piVar8 - (int)piVar7;
              iVar3 = iVar29;
            }
            iVar29 = iVar29 + 1;
            piVar8 = (int *)(piVar8 + 1);
          } while (iVar29 < (int)uVar63);
        }
        if (iVar31 == 0) {
          iVar31 = 0;
          do {
            iVar22 = rand();
            local_f74 = (void *)((void *)0x0);
            local_f70 = (void *)((void *)0x0);
            iVar31 = iVar31 + 1;
            local_f6c = 0;
            uVar63 = (int)local_fd0 - (int)local_fd4;
            local_748 = (undefined1 **)((undefined1 **)(iVar22 % 0xcc00 + 0x3300));
            if ((int)uVar63 >> 2 == 0) {
              iVar22 = 0;
              local_f70 = (void *)((void *)0x0);
              uVar30 = uVar63;
            }
            else {
              if (0x3fffffff < (uint)((int)uVar63 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              local_f70 = (void *)(operator_new(uVar63));
              uVar30 = (int)local_fd0 - (int)local_fd4;
              iVar22 = (int)uVar30 >> 2;
            }
            ppuVar26 = (undefined1 **)(local_748);
            local_f6c = uVar63 + (int)local_f70;
            local_f74 = (void *)(local_f70);
            if (iVar22 != 0) {
              local_f70 = (void *)(memmove(local_f70,local_fd4,uVar30));
            }
            local_f70 = (void *)((void *)((int)local_f70 + uVar30));
            bVar72 = FUN_001a3438((int *)((int *)&local_f74),(int)((int)ppuVar26));
            if (local_f74 != (void *)0x0) {
              operator_delete(local_f74);
            }
          } while (iVar31 < 0x9c5 && bVar72);
          opencv_2829f4((undefined4 *)(&local_208),(undefined4)(appppppuStack_c50));
          local_120 = 0;
          local_118 = 0;
          local_4a4 = (undefined4 *)((undefined4 *)0x8004000c);
          local_128 = VCVT_S32_TO_F64(local_748,(byte)(in_fpscr >> 0x16) & 3);
          local_4a8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
          local_110 = 0;
          local_49c = 0;
          local_498 = 0;
          local_4a0 = (undefined1 ***)(&local_ea8);
          puVar4 = (undefined4 *)(opencv_282bf4());
          local_668 = (undefined1 **)((undefined1 **)0x0);
          local_664 = (undefined1 **)((undefined1 **)0x0);
          opencv_35b1b0((undefined4)((int)extraout_d0_08),(undefined4)((int)((ulonglong)extraout_d0_08 >> 0x20)),
                        (undefined4)((int)extraout_d1_08),(undefined4)((int)((ulonglong)extraout_d1_08 >> 0x20)),(undefined4)(extraout_s4_08),
                        (undefined4)(extraout_s5_08),(undefined4)(extraout_s6_08),(undefined4)(extraout_s7_08),(undefined4 *)(&local_208),(int *)((int *)&local_4a8),
                        (void **)(local_1138),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),(int)(0x7fffffff),(undefined4 *)(&local_668));
          if (local_fd0 == local_fcc) {
            FUN_00033a18((int *)((int *)&local_fd4),(undefined4 *)(&local_748));
          }
          else {
            if (local_fd0 != (int *)0x0) {
              *local_fd0 = (int)local_748;
            }
            local_fd0 = (int *)(local_fd0 + 1);
          }
        }
        else {
          opencv_2829f4((undefined4 *)(&local_208),(undefined4)(appppppuStack_c50));
          local_49c = 0;
          local_498 = 0;
          local_4a4 = (undefined4 *)((undefined4 *)0x8004000c);
          local_120 = 0;
          local_128 = VCVT_S32_TO_F64(*(undefined4 *)((int)local_fd4 + iVar22),
                                          (byte)(in_fpscr >> 0x16) & 3);
          local_118 = 0;
          local_4a8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
          local_110 = 0;
          local_4a0 = (undefined1 ***)(&local_ea8);
          puVar4 = (undefined4 *)(opencv_282bf4());
          local_668 = (undefined1 **)((undefined1 **)0x0);
          local_664 = (undefined1 **)((undefined1 **)0x0);
          opencv_35b1b0((undefined4)((int)extraout_d0_11),(undefined4)((int)((ulonglong)extraout_d0_11 >> 0x20)),
                        (undefined4)((int)extraout_d1_11),(undefined4)((int)((ulonglong)extraout_d1_11 >> 0x20)),(undefined4)(extraout_s4_11),
                        (undefined4)(extraout_s5_11),(undefined4)(extraout_s6_11),(undefined4)(extraout_s7_11),(undefined4 *)(&local_208),(int *)((int *)&local_4a8),
                        (void **)(local_1138),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),(int)(0x7fffffff),(undefined4 *)(&local_668));
        }
        if (piVar7 != (int *)0x0) {
          operator_delete(piVar7);
        }
        local_1134 = (void **)((void **)((int)local_1134 + 0xc));
        local_1138 = (void **)((void **)((int)local_1138 + 1));
      } while (ppvVar48 != local_1138);
    }
    local_128 = CONCAT44(local_ecc,local_ed0);
    local_120._0_4_ = local_ec8;
    local_ed0 = 0;
    local_ecc = 0;
    local_ec8 = 0;
    FUN_00108138((undefined4 *)((undefined4 *)&local_128));
    local_128 = CONCAT44(local_eb8,local_ebc);
    local_120._0_4_ = local_eb4;
    local_ebc = (undefined1 **)((undefined1 **)0x0);
    local_eb8 = 0;
    local_eb4 = 0;
    FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
    FUN_001355f8((int *)(&local_f80),(int)((int)appppppuStack_c50),(int *)((int *)&local_fd4),(int *)((int *)&local_ebc));
    local_128 = CONCAT44(local_ecc,local_ed0);
    local_120 = CONCAT44(local_120._4_4_,local_ec8);
    local_ed0 = local_f80;
    local_ecc = local_f7c;
    local_f80 = 0;
    local_f7c = 0;
    local_f78 = 0;
    FUN_00108138((undefined4 *)((undefined4 *)&local_128));
    FUN_00108138((undefined4 *)(&local_f80));
    iVar31 = (local_ecc - local_ed0 >> 2) * -0x55555555;
    piVar7 = (int *)(local_fd4);
    if (0 < iVar31) {
      local_111c = 0;
      local_10f8 = 0;
      iVar22 = local_ed0;
      do {
        iVar3 = iVar22 + local_111c;
        piVar8 = (int *)(*(int **)(iVar22 + local_111c));
        iVar29 = piVar7[local_10f8];
        if (*(int **)(iVar3 + 4) != piVar8) {
          do {
            iVar53 = *piVar8;
            FUN_001095f0((int)(iVar3),(void *)(piVar8));
            ppuVar26 = (undefined1 **)(local_ebc);
            piVar7 = (int *)((int *)((int)local_ebc + local_111c));
            iVar3 = iVar53 * 0xc;
            iVar22 = local_fd4[iVar53];
            ppuVar42 = (undefined1 **)(local_ebc + iVar53 * 3);
            if ((*(int *)((int)local_ebc + local_111c) != piVar7[1]) &&
               (local_ebc[iVar53 * 3] != ppuVar42[1])) {
              local_103c = *local_c28;
              local_1040 = local_c28[1];
              FUN_00133da0((undefined4 *)(&local_f2c),(int *)(&local_1040),(int *)(piVar7),(int *)((int *)ppuVar42));
              if ((local_f28 - (int)local_f2c >> 2) * -0x55555555 == 0) {
                FUN_00051af0((undefined4 *)(&local_f2c));
              }
              else {
                local_128 = CONCAT44(*local_c28,local_c28[1]);
                opencv_2a365c((undefined4 *)(&local_208),(undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
                FUN_0012ab50((undefined4 *)(appppppuStack_c18),(undefined4 *)(&local_208),(undefined4)(extraout_r2_13),(undefined4)(extraout_r3_05));
                FUN_00069330((int)((int)&local_208));
                iVar68 = (local_f28 - (int)local_f2c >> 2) * -0x55555555;
                if (0 < iVar68) {
                  local_1098 = 0;
                  local_10a0 = (void **)((void **)0x0);
                  do {
                    local_128 = 0x8003000c00465190;
                    local_120 = (ulonglong)(uint)((int)local_f2c + local_1098);
                    local_118 = local_118 & 0xffffffff00000000;
                    opencv_35bfc0((undefined4 *)(&local_588),(undefined4 *)((undefined4 *)&local_128));
                    if ((int)local_588 < 2) {
                      iVar57 = 0;
                    }
                    else {
                      iVar57 = (int)local_588 + -1;
                    }
                    if (local_584 < 2) {
                      iVar59 = 0;
                    }
                    else {
                      iVar59 = local_584 + -1;
                    }
                    if ((int)local_580 + iVar57 + 1 < local_c0c) {
                      iVar34 = (int)local_580 + 2;
                    }
                    else {
                      iVar34 = local_c0c - iVar57;
                    }
                    if (local_57c + iVar59 + 1 < local_c10) {
                      iVar61 = local_57c + 2;
                    }
                    else {
                      iVar61 = local_c10 - iVar59;
                    }
                    if (iVar34 < 1) {
                      if (iVar61 < 1) goto LAB_00139e18;
                      iVar17 = 0;
                      iVar69 = 0;
                      iVar6 = 0;
LAB_00139d98:
                      iVar18 = 0;
                      piVar8 = (int *)((int *)(local_c40 + *local_c24 * iVar59 + iVar57 * 4));
                      do {
                        iVar57 = *piVar8;
                        iVar18 = iVar18 + 1;
                        iVar59 = piVar8[iVar34 + -1];
                        piVar8 = (int *)((int *)((int)piVar8 + *local_c24));
                        if (iVar29 == iVar57) {
                          iVar69 = iVar69 + 1;
                        }
                        if (iVar22 == iVar57) {
                          iVar6 = iVar6 + 1;
                        }
                        if (iVar57 == 0) {
                          iVar17 = iVar17 + 1;
                        }
                        if (iVar29 == iVar59) {
                          iVar69 = iVar69 + 1;
                        }
                        if (iVar22 == iVar59) {
                          iVar6 = iVar6 + 1;
                        }
                        if (iVar59 == 0) {
                          iVar17 = iVar17 + 1;
                        }
                      } while (iVar61 != iVar18);
                    }
                    else {
                      iVar24 = *local_c24 * iVar59;
                      iVar18 = *local_c24 * (iVar59 + iVar61 + -1);
                      if (iVar34 < 9) {
                        iVar17 = 0;
                        iVar6 = 0;
                        iVar69 = 0;
                        iVar25 = 0;
                      }
                      else {
                        iVar17 = 0;
                        iVar6 = iVar57 * 4 + 0x24;
                        iVar54 = iVar6 + iVar24 + local_c40;
                        iVar51 = iVar6 + iVar18 + local_c40;
                        iVar6 = 0;
                        iVar69 = 0;
                        iVar25 = 0;
                        do {
                          iVar65 = *(int *)(iVar54 + -0x24);
                          iVar25 = iVar25 + 8;
                          iVar70 = *(int *)(iVar51 + -0x24);
                          iVar19 = *(int *)(iVar54 + -0x20);
                          if (iVar29 == iVar65) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar65) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar65 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          if (iVar29 == iVar70) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar70 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          if (iVar22 == iVar70) {
                            iVar6 = iVar6 + 1;
                          }
                          iVar65 = *(int *)(iVar51 + -0x20);
                          if (iVar29 == iVar19) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar19) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar19 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          iVar19 = *(int *)(iVar54 + -0x1c);
                          iVar70 = *(int *)(iVar51 + -0x1c);
                          if (iVar29 == iVar65) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar65) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar65 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          if (iVar29 == iVar19) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar19) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar19 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          iVar19 = *(int *)(iVar54 + -0x18);
                          if (iVar29 == iVar70) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar70) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar70 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          iVar65 = *(int *)(iVar51 + -0x18);
                          if (iVar29 == iVar19) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar19) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar19 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          iVar19 = *(int *)(iVar54 + -0x14);
                          if (iVar29 == iVar65) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar65) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar65 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          iVar65 = *(int *)(iVar51 + -0x14);
                          if (iVar29 == iVar19) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar19) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar19 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          iVar19 = *(int *)(iVar54 + -0x10);
                          if (iVar29 == iVar65) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar65) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar65 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          iVar65 = *(int *)(iVar51 + -0x10);
                          if (iVar29 == iVar19) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar19) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar19 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          iVar19 = *(int *)(iVar54 + -0xc);
                          if (iVar22 == iVar65) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar65 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          if (iVar29 == iVar65) {
                            iVar69 = iVar69 + 1;
                          }
                          iVar65 = *(int *)(iVar51 + -0xc);
                          if (iVar22 == iVar19) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar19 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          iVar70 = *(int *)(iVar54 + -8);
                          if (iVar29 == iVar19) {
                            iVar69 = iVar69 + 1;
                          }
                          iVar19 = *(int *)(iVar51 + -8);
                          if (iVar65 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          if (iVar29 == iVar65) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar65) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar29 == iVar70) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar70) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar70 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          if (iVar29 == iVar19) {
                            iVar69 = iVar69 + 1;
                          }
                          if (iVar22 == iVar19) {
                            iVar6 = iVar6 + 1;
                          }
                          if (iVar19 == 0) {
                            iVar17 = iVar17 + 1;
                          }
                          HintPreloadData(iVar54);
                          iVar54 = iVar54 + 0x20;
                          HintPreloadData(iVar51);
                          iVar51 = iVar51 + 0x20;
                        } while ((iVar34 - 9U & 0xfffffff8) + 8 != iVar25);
                      }
                      iVar51 = (iVar57 + iVar25) * 4;
                      piVar8 = (int *)((int *)(iVar51 + iVar18 + local_c40));
                      piVar62 = (int *)((int *)(iVar24 + iVar51 + local_c40));
                      do {
                        iVar18 = *piVar62;
                        iVar25 = iVar25 + 1;
                        iVar24 = *piVar8;
                        if (iVar29 == iVar18) {
                          iVar69 = iVar69 + 1;
                        }
                        if (iVar22 == iVar18) {
                          iVar6 = iVar6 + 1;
                        }
                        if (iVar18 == 0) {
                          iVar17 = iVar17 + 1;
                        }
                        if (iVar29 == iVar24) {
                          iVar69 = iVar69 + 1;
                        }
                        if (iVar22 == iVar24) {
                          iVar6 = iVar6 + 1;
                        }
                        if (iVar24 == 0) {
                          iVar17 = iVar17 + 1;
                        }
                        piVar8 = (int *)(piVar8 + 1);
                        piVar62 = (int *)(piVar62 + 1);
                      } while (iVar25 < iVar34);
                      if (0 < iVar61) goto LAB_00139d98;
                    }
                    uVar63 = iVar69 - iVar6;
                    iVar57 = iVar17 * 3 >> 2;
                    if ((int)((uVar63 ^ (int)uVar63 >> 0x1f) - ((int)uVar63 >> 0x1f)) < iVar57) {
                      opencv_2829f4((undefined4 *)(&local_208),(undefined4)(appppppuStack_c18));
                      local_120 = 0;
                      local_118 = 0;
                      local_4a4 = (undefined4 *)((undefined4 *)0x8004000c);
                      local_110 = 0;
                      local_49c = 0;
                      local_498 = 0;
                      local_128 = 0x406fe00000000000;
                      local_4a8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
                      local_4a0 = (undefined1 ***)(&local_f2c);
                      puVar4 = (undefined4 *)(opencv_282bf4());
                      local_668 = (undefined1 **)((undefined1 **)0x0);
                      local_664 = (undefined1 **)((undefined1 **)0x0);
                      opencv_35b1b0((undefined4)((int)extraout_d0_09),(undefined4)((int)((ulonglong)extraout_d0_09 >> 0x20)),
                                    (undefined4)((int)extraout_d1_09),(undefined4)((int)((ulonglong)extraout_d1_09 >> 0x20)),
                                    (undefined4)(extraout_s4_09),(undefined4)(extraout_s5_09),(undefined4)(extraout_s6_09),(undefined4)(extraout_s7_09),
                                    (undefined4 *)(&local_208),(int *)((int *)&local_4a8),(void **)(local_10a0),(undefined8 *)(&local_128),(undefined4)(1),(undefined4)(8),(undefined4 *)(puVar4),
                                    (int)(0x7fffffff),(undefined4 *)(&local_668));
                      iVar57 = local_584 + local_57c;
                      ppuVar50 = (undefined1 **)((undefined1 **)((int)local_580 + (int)local_588 + -1));
                      if (*(char *)(local_584 * *local_bec + local_c08 + (int)local_588) == '\0' ||
                          *(char *)(*local_bec * (iVar57 + -1) + local_c08 + (int)ppuVar50) == '\0')
                      {
                        ppuVar55 = (undefined1 **)(local_588);
                      }
                      else {
                        ppuVar55 = (undefined1 **)(ppuVar50);
                        ppuVar50 = (undefined1 **)(local_588);
                      }
                      if (local_584 < iVar57) {
                        iVar34 = 0;
                        iVar61 = 0;
                        piVar8 = (int *)((int *)(local_c40 + *local_c24 * local_584 + (int)ppuVar50 * 4));
                        iVar59 = local_584;
                        do {
                          iVar59 = iVar59 + 1;
                          iVar6 = *piVar8;
                          piVar8 = (int *)((int *)((int)piVar8 + *local_c24));
                          if (iVar29 == iVar6) {
                            iVar61 = iVar61 + 1;
                          }
                          if (iVar22 == iVar6) {
                            iVar34 = iVar34 + 1;
                          }
                        } while (iVar57 != iVar59);
                        if (iVar61 <= iVar34) goto LAB_0013a122;
                        local_1134 = (void **)((void **)iVar29);
                        iVar59 = iVar22;
                      }
                      else {
LAB_0013a122:
                        local_1134 = (void **)((void **)iVar22);
                        iVar59 = iVar29;
                      }
                      iVar34 = (int)ppuVar50 - (int)ppuVar55;
                      if (iVar34 < 0) {
                        iVar34 = -iVar34;
                      }
                      iVar57 = local_584 - (iVar57 + -1);
                      if (iVar57 < 0) {
                        iVar57 = -iVar57;
                      }
                      if (0 < local_57c) {
                        iVar61 = 0;
                        do {
                          if (0 < (int)local_580) {
                            iVar6 = 0;
                            do {
                              while( true ) {
                                iVar69 = (int)local_588 + iVar6;
                                iVar6 = iVar6 + 1;
                                uVar30 = iVar69 - (int)ppuVar50;
                                iVar17 = (local_584 + iVar61) - local_584;
                                uVar63 = (int)uVar30 >> 0x1f;
                                iVar69 = local_c40 + iVar69 * 4;
                                if (iVar17 < 0) {
                                  iVar17 = -iVar17;
                                }
                                iVar18 = *local_c24 * (local_584 + iVar61);
                                if (iVar34 * iVar17 <= (int)(iVar57 * ((uVar30 ^ uVar63) - uVar63)))
                                break;
                                *(void ***)(iVar69 + iVar18) = (void **)(local_1134);
                                if ((int)local_580 <= iVar6) goto LAB_0013a0ca;
                              }
                              *(int *)(iVar69 + iVar18) = iVar59;
                            } while (iVar6 < (int)local_580);
                          }
LAB_0013a0ca:
                          iVar61 = iVar61 + 1;
                        } while (iVar61 < local_57c);
                      }
                      if (0 < local_c10) {
                        iVar57 = 0;
                        do {
                          if (0 < local_c0c) {
                            iVar59 = 0;
                            do {
                              iVar34 = local_c08 + iVar59;
                              iVar59 = iVar59 + 1;
                              *(undefined1 *)(iVar34 + *local_bec * iVar57) = 0;
                            } while (iVar59 < local_c0c);
                          }
                          iVar57 = iVar57 + 1;
                        } while (iVar57 < local_c10);
                      }
                      bVar72 = false;
                    }
                    else {
                      if (iVar57 <= (int)uVar63) goto LAB_00139e18;
                      if (iVar6 - iVar69 < iVar57) {
                        bVar72 = false;
                      }
                      else {
                        bVar72 = true;
                      }
                    }
                    local_1098 = local_1098 + 0xc;
                    local_10a0 = (void **)((void **)((int)local_10a0 + 1));
                    bVar73 = bVar72;
                    if (iVar68 <= (int)local_10a0) {
                      bVar73 = true;
                    }
                  } while (!bVar73);
                  if (bVar72) {
LAB_00139e18:
                    local_120 = ZEXT48(piVar7);
                    local_118 = local_118 & 0xffffffff00000000;
                    local_128._0_4_ = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
                    local_128._4_4_ = (undefined4 *****)((undefined4 *****)0x8003000c);
                    uVar74 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
                    dVar76 = BITCAST(double, CONCAT44(extraout_s1_10,uVar74));
                    local_128 = 0x8003000c00465190;
                    local_120 = ZEXT48(ppuVar42);
                    local_118 = local_118 & 0xffffffff00000000;
                    uVar74 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
                    dVar77 = BITCAST(double, CONCAT44(extraout_s1_11,uVar74));
                    uVar63 = in_fpscr & 0xfffffff | (uint)(dVar76 < dVar77) << 0x1f |
                             (uint)(dVar76 == dVar77) << 0x1e;
                    in_fpscr = uVar63 | (uint)(NAN(dVar76) || NAN(dVar77)) << 0x1c;
                    bVar1 = (byte)(uVar63 >> 0x18);
                    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                      iVar68 = iVar22;
                    }
                    else {
                      iVar68 = iVar29;
                    }
                    if (0 < (int)local_c48) {
                      iVar57 = 0;
                      do {
                        if (0 < (int)local_c44) {
                          iVar59 = 0;
                          do {
                            iVar34 = iVar59 * 4;
                            iVar59 = iVar59 + 1;
                            iVar34 = *local_c24 * iVar57 + iVar34;
                            iVar61 = *(int *)(local_c40 + iVar34);
                            if (iVar22 == iVar61 || iVar29 == iVar61) {
                              *(int *)(local_c40 + iVar34) = iVar68;
                            }
                          } while (iVar59 < (int)local_c44);
                        }
                        iVar57 = iVar57 + 1;
                      } while (iVar57 < (int)local_c48);
                    }
                  }
                }
                pvVar9 = (void *)((void *)*piVar7);
                piVar7[1] = 0;
                *piVar7 = 0;
                piVar7[2] = 0;
                if (pvVar9 != (void *)0x0) {
                  operator_delete(pvVar9);
                }
                if (0 < (int)local_c48) {
                  iVar68 = 0;
                  do {
                    if (0 < (int)local_c44) {
                      iVar57 = 0;
                      do {
                        while (iVar29 == *(int *)(local_c40 + iVar57 * 4 + *local_c24 * iVar68)) {
                          *(undefined1 *)(*local_bec * iVar68 + local_c08 + iVar57) = 0xff;
                          iVar57 = iVar57 + 1;
                          if ((int)local_c44 <= iVar57) goto LAB_0013a6f0;
                        }
                        iVar57 = iVar57 + 1;
                      } while (iVar57 < (int)local_c44);
                    }
LAB_0013a6f0:
                    iVar68 = iVar68 + 1;
                  } while (iVar68 < (int)local_c48);
                }
                FUN_00133110((int *)((int *)&local_f14),(undefined4 *******)(appppppuStack_c18));
                pvVar9 = (void *)((void *)*piVar7);
                *piVar7 = 0;
                piVar7[1] = 0;
                piVar7[2] = 0;
                *piVar7 = (int)local_f14;
                local_f14 = (void *)((void *)0x0);
                piVar7[1] = local_f10;
                local_f10 = 0;
                piVar7[2] = local_f0c;
                local_f0c = 0;
                if ((pvVar9 != (void *)0x0) && (operator_delete(pvVar9), local_f14 != (void *)0x0))
                {
                  operator_delete(local_f14);
                }
                if (0 < local_c10) {
                  iVar68 = 0;
                  do {
                    if (0 < local_c0c) {
                      iVar57 = 0;
                      do {
                        iVar59 = local_c08 + iVar57;
                        iVar57 = iVar57 + 1;
                        *(undefined1 *)(iVar59 + *local_bec * iVar68) = 0;
                      } while (iVar57 < local_c0c);
                    }
                    iVar68 = iVar68 + 1;
                  } while (iVar68 < local_c10);
                }
                puVar10 = (undefined1 *)(ppuVar26[iVar53 * 3]);
                ppuVar26[iVar53 * 3] = (undefined1 *)((undefined1 *)0x0);
                ppuVar42[1] = (undefined1 *)((undefined1 *)0x0);
                ppuVar42[2] = (undefined1 *)((undefined1 *)0x0);
                if (puVar10 != (undefined1 *)0x0) {
                  operator_delete(puVar10);
                }
                if (0 < (int)local_c48) {
                  iVar68 = 0;
                  do {
                    if (0 < (int)local_c44) {
                      iVar57 = 0;
                      do {
                        if (iVar22 == *(int *)(local_c40 + iVar57 * 4 + *local_c24 * iVar68)) {
                          *(undefined1 *)(*local_bec * iVar68 + local_c08 + iVar57) = 0xff;
                        }
                        iVar57 = iVar57 + 1;
                      } while (iVar57 < (int)local_c44);
                    }
                    iVar68 = iVar68 + 1;
                  } while (iVar68 < (int)local_c48);
                }
                FUN_00133110((int *)((int *)&local_f20),(undefined4 *******)(appppppuStack_c18));
                puVar10 = (undefined1 *)(ppuVar26[iVar53 * 3]);
                ppuVar26[iVar53 * 3] = (undefined1 *)((undefined1 *)0x0);
                ppuVar42[1] = (undefined1 *)((undefined1 *)0x0);
                ppuVar42[2] = (undefined1 *)((undefined1 *)0x0);
                ppuVar26[iVar53 * 3] = (undefined1 *)(local_f20);
                local_f20 = (undefined1 *)((undefined1 *)0x0);
                ppuVar42[1] = (undefined1 *)(local_f1c);
                local_f1c = (undefined1 *)((undefined1 *)0x0);
                ppuVar42[2] = (undefined1 *)(local_f18);
                local_f18 = (undefined1 *)((undefined1 *)0x0);
                if ((puVar10 != (undefined1 *)0x0) &&
                   (operator_delete(puVar10), local_f20 != (undefined1 *)0x0)) {
                  operator_delete(local_f20);
                }
                FUN_00050150((int)((int)appppppuStack_c18));
                FUN_00051af0((undefined4 *)(&local_f2c));
              }
            }
            piVar7 = (int *)(*(int **)(local_ed0 + iVar53 * 0xc));
            iVar68 = local_ed0 + iVar3;
            iVar22 = local_ed0;
LAB_0013a1b0:
            while( true ) {
              piVar8 = (int *)(*(int **)(iVar68 + 4));
              iVar57 = iVar68;
              if (piVar8 == piVar7) break;
              while (local_10f8 != *piVar7) {
                bVar72 = FUN_00135348((int *)((int *)(local_ebc + iVar53 * 3)),
                                      (int *)((int *)(local_ebc + *piVar7 * 3)));
                if (!bVar72) {
                  piVar8 = (int *)(*(int **)(local_ed0 + local_111c));
                  piVar62 = (int *)(*(int **)(local_ed0 + local_111c + 4));
                  iVar22 = (int)piVar62 - (int)piVar8;
                  if (iVar22 >> 4 < 1) {
                    iVar68 = *piVar7;
                    goto LAB_0013a48e;
                  }
                  iVar68 = *piVar7;
                  if (*piVar8 == iVar68) goto joined_r0x0013a668;
                  if (piVar8[1] == iVar68) {
                    piVar8 = (int *)(piVar8 + 1);
                    goto joined_r0x0013a668;
                  }
                  if (iVar68 == piVar8[2]) {
                    piVar8 = (int *)(piVar8 + 2);
                    goto joined_r0x0013a668;
                  }
                  if (piVar8[3] == iVar68) {
                    piVar8 = (int *)(piVar8 + 3);
                    goto joined_r0x0013a668;
                  }
                  piVar39 = (int *)(piVar8 + (iVar22 >> 4) * 4);
                  piVar44 = (int *)(piVar8);
                  goto LAB_0013a482;
                }
                piVar7 = (int *)(piVar7 + 1);
                iVar57 = local_ed0 + iVar3;
                piVar8 = (int *)(*(int **)(iVar57 + 4));
                iVar22 = local_ed0;
                if (piVar8 == piVar7) goto LAB_0013a1ee;
              }
              piVar62 = (int *)(piVar7 + 1);
              iVar68 = iVar57;
              if (piVar8 != piVar62) {
                if ((uint)((int)piVar8 - (int)piVar62) >> 2 != 0) {
                  memmove(piVar7,piVar62,(int)piVar8 - (int)piVar62);
                  piVar8 = (int *)(*(int **)(iVar57 + 4));
                  iVar68 = local_ed0 + iVar3;
                  iVar22 = local_ed0;
                }
              }
              *(int **)(iVar57 + 4) = (int *)(piVar8 + -1);
            }
LAB_0013a1ee:
            iVar3 = iVar22 + local_111c;
            piVar8 = (int *)(*(int **)(iVar22 + local_111c));
            if (piVar8 == *(int **)(iVar3 + 4)) {
              piVar7 = (int *)(local_fd4);
              break;
            }
          } while( true );
        }
        local_111c = local_111c + 0xc;
        local_10f8 = local_10f8 + 1;
      } while (iVar31 != local_10f8);
    }
    iVar31 = (int)local_fd0 - (int)piVar7;
    if (iVar31 < 4) {
      piVar8 = (int *)(local_fd0);
    }
    else {
      local_1134 = (void **)((void **)0x0);
      do {
        puStack_204 = (undefined1 *)((undefined1 *)*local_c28);
        local_208 = (undefined1 **)((undefined1 **)local_c28[1]);
        opencv_2a365c((undefined4 *)(local_ac8),(undefined4 *)(&local_208),(undefined4)(0));
        FUN_0012ab50((undefined4 *)((undefined4 *)&local_128),(undefined4 *)(local_ac8),(undefined4)(extraout_r2_14),(undefined4)(extraout_r3_06));
        FUN_00069330((int)((int)local_ac8));
        if (0 < (int)local_c48) {
          iVar22 = 0;
          do {
            if (0 < (int)local_c44) {
              iVar3 = 0;
              do {
                if (*(int *)(local_c40 + iVar3 * 4 + *local_c24 * iVar22) ==
                    *(int *)((int)local_fd4 + (int)local_1134)) {
                  *(undefined1 *)(*local_fc * iVar22 + (int)local_118 + iVar3) = 0xff;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < (int)local_c44);
            }
            iVar22 = iVar22 + 1;
          } while (iVar22 < (int)local_c48);
        }
        local_748 = (undefined1 **)((undefined1 **)0x0);
        local_744 = (undefined1 **)((undefined1 **)0x0);
        local_740 = 0;
        local_668 = (undefined1 **)((undefined1 **)0x0);
        local_664 = (undefined1 **)((undefined1 **)0x0);
        local_660 = 0;
        opencv_2829f4((undefined4 *)(&local_208),(undefined4)(&local_128));
        local_4a4 = (undefined4 *)((undefined4 *)0x8004000c);
        local_584 = -0x7ffcffe4;
        local_49c = 0;
        local_498 = 0;
        local_57c = 0;
        local_578 = 0;
        local_828 = (void *)((void *)0x0);
        local_824 = (undefined4 *)((undefined4 *)0x0);
        local_4a8 = (undefined1 **)((undefined1 **)&DAT_004651c8);
        local_588 = (undefined1 **)((undefined1 **)&DAT_004651c8);
        local_580 = (undefined1 ***)(&local_668);
        local_4a0 = (undefined1 ***)(&local_748);
        opencv_35aa14((undefined4 *)(&local_208),(int *)((int *)&local_4a8),(int *)((int *)&local_588),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_828));
        if ((int)local_118 != 0) {
          if ((int)local_128._4_4_ < 3) {
            iVar3 = local_120._4_4_ * (int)local_120;
          }
          else {
            if ((int)local_128._4_4_ < 9) {
              iVar3 = 1;
              iVar22 = 0;
            }
            else {
              iVar3 = 1;
              iVar22 = 0;
              iVar29 = (int)local_100 + 0x74;
              do {
                iVar22 = iVar22 + 8;
                HintPreloadData(iVar29);
                iVar3 = *(int *)(iVar29 + -0x58) *
                        *(int *)(iVar29 + -0x5c) *
                        *(int *)(iVar29 + -0x60) *
                        *(int *)(iVar29 + -100) *
                        *(int *)(iVar29 + -0x68) *
                        *(int *)(iVar29 + -0x6c) *
                        *(int *)(iVar29 + -0x70) * *(int *)(iVar29 + -0x74) * iVar3;
                iVar29 = iVar29 + 0x20;
              } while (((int)local_128._4_4_ - 9U & 0xfffffff8) + 8 != iVar22);
            }
            piVar7 = (int *)((int *)((int)local_100 + iVar22 * 4));
            do {
              iVar22 = iVar22 + 1;
              iVar3 = *piVar7 * iVar3;
              piVar7 = (int *)(piVar7 + 1);
            } while (iVar22 < (int)local_128._4_4_);
          }
          if (iVar3 != 0) {
            FUN_00060490((int)((int)&local_128));
          }
        }
        ppuVar26 = (undefined1 **)(local_668);
        local_664 = (undefined1 **)((undefined1 **)0x0);
        local_668 = (undefined1 **)((undefined1 **)0x0);
        local_660 = 0;
        if (ppuVar26 != (undefined1 **)0x0) {
          operator_delete(ppuVar26);
        }
        ppvVar48 = (void **)((void **)(((int)local_744 - (int)local_748 >> 2) * -0x55555555));
        if ((int)ppvVar48 < 2) {
          if (ppvVar48 == (void **)0x0) {
            *(undefined4 *)((int)local_fd4 + (int)local_1134) = 0xffffffff;
          }
        }
        else {
          ppvVar49 = (void **)((void **)0x0);
          ppvVar43 = (void **)((void **)0x1);
          do {
            local_1f8 = local_1f8 & 0xffffffff00000000;
            local_208 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
            puStack_204 = (undefined1 *)((undefined1 *)0x8003000c);
            local_200 = ZEXT48(local_748 + (int)ppvVar49 * 3);
            uVar74 = opencv_35c1c8((undefined4 *)(&local_208),(undefined4)(0));
            local_49c = 0;
            local_498 = 0;
            local_4a8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
            local_4a0 = (undefined1 ***)((undefined1 ***)(local_748 + (int)ppvVar43 * 3));
            local_4a4 = (undefined4 *)((undefined4 *)0x8003000c);
            uVar75 = opencv_35c1c8((undefined4 *)(&local_4a8),(undefined4)(0));
            in_fpscr = in_fpscr & 0xfffffff;
            if (BITCAST(double, CONCAT44(extraout_s1_12,uVar74)) < BITCAST(double, CONCAT44(extraout_s1_13,uVar75))) {
              ppvVar49 = (void **)(ppvVar43);
            }
            ppvVar43 = (void **)((void **)((int)ppvVar43 + 1));
          } while (ppvVar48 != ppvVar43);
          ppvVar48 = (void **)((void **)0x0);
          do {
            if (ppvVar49 != ppvVar48) {
              local_1130 = 0;
              do {
                iVar22 = rand();
                local_1130 = local_1130 + 1;
                local_f8c = (void *)((void *)0x0);
                local_f88 = (void *)((void *)0x0);
                local_f84 = 0;
                uVar63 = (int)local_fd0 - (int)local_fd4;
                local_908 = (int *)((int *)(iVar22 % 0xcc00 + 0x3300));
                if ((int)uVar63 >> 2 == 0) {
                  iVar22 = 0;
                  local_f88 = (void *)((void *)0x0);
                  uVar30 = uVar63;
                }
                else {
                  if (0x3fffffff < (uint)((int)uVar63 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  local_f88 = (void *)(operator_new(uVar63));
                  uVar30 = (int)local_fd0 - (int)local_fd4;
                  iVar22 = (int)uVar30 >> 2;
                }
                piVar7 = (int *)(local_908);
                local_f84 = uVar63 + (int)local_f88;
                local_f8c = (void *)(local_f88);
                if (iVar22 != 0) {
                  local_f88 = (void *)(memmove(local_f88,local_fd4,uVar30));
                }
                local_f88 = (void *)((void *)((int)local_f88 + uVar30));
                bVar72 = FUN_001a3438((int *)((int *)&local_f8c),(int)((int)piVar7));
                if (local_f8c != (void *)0x0) {
                  operator_delete(local_f8c);
                }
              } while ((int)local_1130 < 0x9c5 && bVar72);
              opencv_2829f4((undefined4 *)(&local_4a8),(undefined4)(appppppuStack_c50));
              uVar92 = VCVT_S32_TO_F64(local_908,(byte)(in_fpscr >> 0x16) & 3);
              local_584 = -0x7ffbfff4;
              local_200 = 0;
              local_1f8 = 0;
              local_1f0 = 0;
              puStack_1ec = (undefined1 *)((undefined1 *)0x0);
              local_57c = 0;
              local_578 = 0;
              local_588 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
              local_208 = (undefined1 **)((undefined1 **)uVar92);
              puStack_204 = (undefined1 *)((undefined1 *)((ulonglong)uVar92 >> 0x20));
              local_580 = (undefined1 ***)(&local_748);
              puVar4 = (undefined4 *)(opencv_282bf4());
              local_828 = (void *)((void *)0x0);
              local_824 = (undefined4 *)((undefined4 *)0x0);
              opencv_35b1b0((undefined4)((int)extraout_d0_10),(undefined4)((int)((ulonglong)extraout_d0_10 >> 0x20)),
                            (undefined4)((int)extraout_d1_10),(undefined4)((int)((ulonglong)extraout_d1_10 >> 0x20)),
                            (undefined4)(extraout_s4_10),(undefined4)(extraout_s5_10),(undefined4)(extraout_s6_10),(undefined4)(extraout_s7_10),(undefined4 *)(&local_4a8),
                            (int *)((int *)&local_588),(void **)(ppvVar48),(undefined8 *)((undefined8 *)&local_208),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),
                            (int)(0x7fffffff),(undefined4 *)(&local_828));
              if (local_fd0 == local_fcc) {
                FUN_00033a18((int *)((int *)&local_fd4),(undefined4 *)(&local_908));
              }
              else {
                if (local_fd0 != (int *)0x0) {
                  *local_fd0 = (int)local_908;
                }
                local_fd0 = (int *)(local_fd0 + 1);
              }
            }
            ppvVar48 = (void **)((void **)((int)ppvVar48 + 1));
          } while (ppvVar43 != ppvVar48);
        }
        if (local_668 != (undefined1 **)0x0) {
          operator_delete(local_668);
        }
        local_1134 = (void **)((void **)((int)local_1134 + 4));
        FUN_00051af0((undefined4 *)(&local_748));
        FUN_00050150((int)((int)&local_128));
      } while (local_1134 != (void **)iVar31);
      piVar7 = (int *)(local_fd4);
      piVar8 = (int *)(local_fd0);
    }
    while (piVar7 != piVar8) {
      if (*piVar7 == -1) {
        piVar7 = (int *)(FUN_001095f0((int)((int)&local_fd4),(void *)(piVar7)));
        piVar8 = (int *)(local_fd0);
      }
      else {
        piVar7 = (int *)(piVar7 + 1);
      }
    }
    uVar63 = (int)piVar7 - (int)local_fd4;
    if (uVar63 >> 2 != 0) {
      uVar30 = 0;
      piVar7 = (int *)(local_fd4);
      do {
        if (piVar7[uVar30] != 0) {
          piVar7 = (int *)(FUN_00108164((int *)(local_fbc),(int *)(local_fb8),(int *)(piVar7 + uVar30)));
          if (local_fb8 == piVar7) {
            if (local_fb8 == local_fb4) {
              FUN_00033a18((int *)((int *)&local_fbc),(undefined4 *)(local_fd4 + uVar30));
            }
            else {
              if (local_fb8 != (int *)0x0) {
                *local_fb8 = local_fd4[uVar30];
              }
              local_fb8 = (int *)(local_fb8 + 1);
            }
            puStack_204 = (undefined1 *)((undefined1 *)*local_d78);
            local_208 = (undefined1 **)((undefined1 **)local_d78[1]);
            opencv_2a365c((undefined4 *)(auStack_ba8),(undefined4 *)(&local_208),(undefined4)(local_da0[0] & 0xfff));
            FUN_0012ab50((undefined4 *)((undefined4 *)&local_128),(undefined4 *)(auStack_ba8),(undefined4)(extraout_r2_15),(undefined4)(extraout_r3_07));
            FUN_00069330((int)((int)auStack_ba8));
            if (local_c48 != 0) {
              uVar63 = 0;
              do {
                if (local_c44 != 0) {
                  uVar32 = 0;
                  do {
                    if (*(int *)(local_c40 + uVar32 * 4 + *local_c24 * uVar63) == local_fd4[uVar30])
                    {
                      *(undefined1 *)(*local_fc * uVar63 + (int)local_118 + uVar32) = 0xff;
                    }
                    uVar32 = uVar32 + 1;
                  } while (uVar32 < local_c44);
                }
                uVar63 = uVar63 + 1;
              } while (uVar63 < local_c48);
            }
            iVar31 = (int)local_120;
            iVar22 = local_120._4_4_;
            if (0 < (int)local_120) {
              iVar3 = 0;
LAB_0013b43a:
              iVar29 = iVar22 + -1;
              if (0 < iVar29) {
                iVar53 = 1;
                pcVar66 = (char *)((char *)((int)local_118 + *local_fc * iVar3));
                do {
                  if ((*pcVar66 == '\0') && (cVar67 = pcVar66[1], cVar67 != '\0')) {
                    if (iVar53 < iVar29) {
                      pcVar66 = (char *)((char *)(*local_fc * iVar3 + iVar29 + (int)local_118));
                      iVar29 = iVar22 + -2;
                      goto LAB_0013b488;
                    }
                    break;
                  }
                  bVar72 = iVar53 < iVar29;
                  iVar53 = iVar53 + 1;
                  pcVar66 = (char *)(pcVar66 + 1);
                } while (bVar72);
              }
              goto LAB_0013b46e;
            }
LAB_0013b510:
            if (0 < iVar22) {
              iVar3 = 0;
LAB_0013b526:
              iVar29 = iVar31 + -1;
              if (0 < iVar29) {
                iVar68 = *local_fc;
                pcVar38 = (char *)((char *)((int)local_118 + iVar3));
                iVar53 = 1;
                pcVar66 = (char *)(pcVar38);
                do {
                  if ((*pcVar66 == '\0') && (cVar67 = pcVar66[iVar68], cVar67 != '\0')) {
                    if (iVar53 < iVar29) {
                      iVar57 = 0;
                      iVar31 = iVar31 + -2;
                      goto LAB_0013b5c6;
                    }
                    break;
                  }
                  pcVar66 = (char *)(pcVar66 + iVar68);
                  bVar72 = iVar53 < iVar29;
                  iVar53 = iVar53 + 1;
                } while (bVar72);
              }
              goto LAB_0013b564;
            }
LAB_0013b65c:
            local_748 = (undefined1 **)((undefined1 **)0x0);
            local_744 = (undefined1 **)((undefined1 **)0x0);
            local_740 = 0;
            local_668 = (undefined1 **)((undefined1 **)0x0);
            local_664 = (undefined1 **)((undefined1 **)0x0);
            local_660 = 0;
            opencv_2829f4((undefined4 *)(&local_208),(undefined4)(&local_128));
            local_4a4 = (undefined4 *)((undefined4 *)0x8004000c);
            local_49c = 0;
            local_584 = -0x7ffcffe4;
            local_498 = 0;
            local_57c = 0;
            local_578 = 0;
            local_828 = (void *)((void *)0x0);
            local_824 = (undefined4 *)((undefined4 *)0x0);
            local_4a8 = (undefined1 **)((undefined1 **)&DAT_004651c8);
            local_588 = (undefined1 **)((undefined1 **)&DAT_004651c8);
            local_580 = (undefined1 ***)(&local_668);
            local_4a0 = (undefined1 ***)(&local_748);
            opencv_35aa14((undefined4 *)(&local_208),(int *)((int *)&local_4a8),(int *)((int *)&local_588),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_828));
            if ((int)local_744 - (int)local_748 < 0xc) {
              iVar31 = 0;
            }
            else {
              iVar31 = 0;
              iVar22 = 0;
              dVar76 = 0.0;
              do {
                local_1f8 = local_1f8 & 0xffffffff00000000;
                local_208 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
                puStack_204 = (undefined1 *)((undefined1 *)0x8003000c);
                local_200 = ZEXT48(local_748 + iVar22 * 3);
                uVar74 = opencv_35c1c8((undefined4 *)(&local_208),(undefined4)(0));
                dVar77 = BITCAST(double, CONCAT44(extraout_s1_15,uVar74));
                uVar63 = in_fpscr & 0xfffffff | (uint)(dVar77 < dVar76) << 0x1f |
                         (uint)(dVar77 == dVar76) << 0x1e;
                in_fpscr = uVar63 | (uint)(NAN(dVar77) || NAN(dVar76)) << 0x1c;
                bVar1 = (byte)(uVar63 >> 0x18);
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  dVar76 = dVar77;
                  iVar31 = iVar22;
                }
                iVar22 = iVar22 + 1;
              } while (iVar22 < ((int)local_744 - (int)local_748 >> 2) * -0x55555555);
              iVar31 = iVar31 * 0xc;
            }
            FUN_00133d08((undefined4 *)(param_2),(int *)((int *)((int)local_748 + iVar31)));
            if (local_668 != (undefined1 **)0x0) {
              operator_delete(local_668);
            }
            FUN_00051af0((undefined4 *)(&local_748));
            FUN_00050150((int)((int)&local_128));
          }
          uVar63 = (int)local_fd0 - (int)local_fd4;
          piVar7 = (int *)(local_fd4);
        }
        uVar30 = uVar30 + 1;
      } while (uVar30 < (uint)((int)uVar63 >> 2));
    }
    local_ed0 = 0;
    local_ecc = 0;
    local_ec8 = 0;
    FUN_00108138((undefined4 *)((undefined4 *)&local_128));
    local_128 = CONCAT44(local_eb8,local_ebc);
    local_120._0_4_ = local_eb4;
    local_ebc = (undefined1 **)((undefined1 **)0x0);
    local_eb8 = 0;
    local_eb4 = 0;
    FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
    FUN_001355f8((int *)(&local_f98),(int)((int)appppppuStack_c50),(int *)((int *)&local_fd4),(int *)((int *)&local_ebc));
    local_128 = CONCAT44(local_ecc,local_ed0);
    local_120 = CONCAT44(local_120._4_4_,local_ec8);
    local_ecc = local_f94;
    local_ed0 = local_f98;
    local_f98 = 0;
    local_f94 = 0;
    local_f90 = 0;
    FUN_00108138((undefined4 *)((undefined4 *)&local_128));
    FUN_00108138((undefined4 *)(&local_f98));
    local_748 = (undefined1 **)((undefined1 **)0x0);
    iVar31 = (local_ecc - local_ed0 >> 2) * -0x55555555;
    if (iVar31 < 1) {
LAB_0013b834:
      local_ed0 = 0;
      local_ecc = 0;
      local_ec8 = 0;
      FUN_00108138((undefined4 *)((undefined4 *)&local_128));
      iVar31 = local_eb4;
      local_128 = CONCAT44(local_eb8,local_ebc);
      local_ebc = (undefined1 **)((undefined1 **)0x0);
      local_eb8 = 0;
      local_eb4 = 0;
      local_120 = CONCAT44(local_120._4_4_,iVar31);
      FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
      piVar7 = (int *)((int *)*param_2);
      local_4a8 = (undefined1 **)((undefined1 **)0x0);
      local_4a4 = (undefined4 *)((undefined4 *)0x0);
      local_4a0 = (undefined1 ***)((undefined1 ***)0x0);
      while ((int *)param_2[1] != piVar7) {
        if (*piVar7 == piVar7[1]) {
          piVar7 = (int *)((int *)FUN_00134ee8((int)((int)param_2),(int)((int)piVar7)));
        }
        else {
          local_120 = ZEXT48(piVar7);
          local_128 = 0x8003000c00465190;
          local_118 = local_118 & 0xffffffff00000000;
          uVar74 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
          local_208 = (undefined1 **)(BITCAST(undefined1 **, (float)BITCAST(double, CONCAT44(extraout_s1_16,uVar74))));
          if ((undefined1 ***)local_4a4 == local_4a0) {
            FUN_000347ac((int *)((int *)&local_4a8),(undefined4 *)(&local_208));
          }
          else {
            if (local_4a4 != (undefined4 *)0x0) {
              *local_4a4 = local_208;
            }
            local_4a4 = (undefined4 *)(local_4a4 + 1);
          }
          piVar7 = (int *)(piVar7 + 3);
        }
      }
      iVar29 = 2;
      iVar3 = *param_2;
      iVar53 = iVar3 + 0x18;
      iVar22 = ((int)piVar7 - iVar3 >> 2) * -0x55555555;
      iVar31 = 0;
      ppuVar26 = (undefined1 **)(local_4a8);
      while (iVar31 < iVar22 + -1) {
        iVar68 = iVar31 + 1;
        if (iVar68 < iVar22) {
          puVar80 = (undefined1 *)(*ppuVar26);
          iVar57 = iVar68;
          ppvVar48 = (void **)((void **)iVar31);
          puVar10 = (undefined1 *)(puVar80);
          if (iVar29 < iVar22 + -7) {
            local_1134 = (void **)((void **)(iVar31 + 4));
            ppuVar42 = (undefined1 **)(ppuVar26 + 0x12);
            iVar59 = iVar31 + 5;
            iVar61 = iVar31 + 3;
            iVar34 = iVar29;
            do {
              puVar91 = (undefined1 *)(ppuVar42[-0xe]);
              if (BITCAST(float, ppuVar42[-0x11]) < BITCAST(float, puVar10)) {
                ppvVar48 = (void **)((void **)iVar57);
                puVar10 = (undefined1 *)(ppuVar42[-0x11]);
              }
              if (BITCAST(float, ppuVar42[-0x10]) < BITCAST(float, puVar10)) {
                ppvVar48 = (void **)((void **)iVar34);
                puVar10 = (undefined1 *)(ppuVar42[-0x10]);
              }
              iVar34 = iVar34 + 8;
              if (BITCAST(float, ppuVar42[-0xf]) < BITCAST(float, puVar10)) {
                ppvVar48 = (void **)((void **)iVar61);
                puVar10 = (undefined1 *)(ppuVar42[-0xf]);
              }
              puVar87 = (undefined1 *)(ppuVar42[-0xd]);
              iVar61 = iVar61 + 8;
              puVar94 = (undefined1 *)(puVar10);
              if (BITCAST(float, puVar91) < BITCAST(float, puVar10)) {
                puVar94 = (undefined1 *)(puVar91);
              }
              if (BITCAST(float, puVar91) < BITCAST(float, puVar10)) {
                ppvVar48 = (void **)(local_1134);
              }
              local_1134 = (void **)((void **)((int)local_1134 + 8));
              puVar91 = (undefined1 *)(puVar94);
              if (BITCAST(float, puVar87) < BITCAST(float, puVar94)) {
                puVar91 = (undefined1 *)(puVar87);
              }
              iVar6 = (int)ppvVar48;
              if (BITCAST(float, puVar87) < BITCAST(float, puVar94)) {
                iVar6 = iVar59;
              }
              iVar59 = iVar59 + 8;
              if (BITCAST(float, ppuVar42[-0xc]) < BITCAST(float, puVar91)) {
                iVar6 = iVar57 + 5;
                puVar91 = (undefined1 *)(ppuVar42[-0xc]);
              }
              puVar10 = (undefined1 *)(ppuVar42[-10]);
              ppvVar48 = (void **)((void **)(iVar57 + 7));
              if (BITCAST(float, ppuVar42[-0xb]) < BITCAST(float, puVar91)) {
                iVar6 = iVar57 + 6;
                puVar91 = (undefined1 *)(ppuVar42[-0xb]);
              }
              if (BITCAST(float, puVar91) <= BITCAST(float, puVar10)) {
                puVar10 = (undefined1 *)(puVar91);
                ppvVar48 = (void **)((void **)iVar6);
              }
              iVar57 = iVar57 + 8;
              HintPreloadData(ppuVar42);
              ppuVar42 = (undefined1 **)(ppuVar42 + 8);
            } while (iVar34 < iVar22 + -7);
          }
          ppuVar42 = (undefined1 **)(local_4a8 + iVar57);
          do {
            ppuVar50 = (undefined1 **)(ppuVar42);
            ppuVar42 = (undefined1 **)(ppuVar50 + 1);
            puVar91 = (undefined1 *)(*ppuVar50);
            iVar59 = iVar57;
            if (BITCAST(float, puVar10) <= BITCAST(float, *ppuVar50)) {
              ppuVar50 = (undefined1 **)(local_4a8 + (int)ppvVar48);
              puVar91 = (undefined1 *)(puVar10);
              iVar59 = (int)ppvVar48;
            }
            ppvVar48 = (void **)((void **)iVar59);
            puVar10 = (undefined1 *)(puVar91);
            iVar57 = iVar57 + 1;
          } while (iVar57 < iVar22);
          if ((void **)iVar31 != ppvVar48) {
            uVar74 = *(undefined4 *)(iVar53 + -0x18);
            *ppuVar50 = (undefined1 *)(puVar80);
            uVar75 = *(undefined4 *)(iVar3 + (int)ppvVar48 * 0xc);
            iVar31 = iVar3 + (int)ppvVar48 * 0xc;
            *ppuVar26 = (undefined1 *)(puVar10);
            HintPreloadData(iVar53);
            *(undefined4 *)(iVar3 + (int)ppvVar48 * 0xc) = uVar74;
            *(undefined4 *)(iVar53 + -0x18) = uVar75;
            uVar74 = *(undefined4 *)(iVar31 + 4);
            HintPreloadData(iVar53 + 4);
            *(undefined4 *)(iVar31 + 4) = *(undefined4 *)(iVar53 + -0x14);
            *(undefined4 *)(iVar53 + -0x14) = uVar74;
            uVar74 = *(undefined4 *)(iVar31 + 8);
            *(undefined4 *)(iVar31 + 8) = *(undefined4 *)(iVar53 + -0x10);
            *(undefined4 *)(iVar53 + -0x10) = uVar74;
          }
        }
        ppuVar26 = (undefined1 **)(ppuVar26 + 1);
        iVar53 = iVar53 + 0xc;
        iVar29 = iVar29 + 1;
        iVar31 = iVar68;
      }
      local_e40[0] = (undefined1 *)(auStack_e38);
      FUN_0013266c((uint *)((uint *)local_e40),(undefined1 *)("5"),(int)(0x3d470d));
      FUN_000723e8((int *)((int *)&local_dc8),(undefined4 *)(local_e40));
      if (local_e40[0] != auStack_e38) {
        operator_delete(local_e40[0]);
      }
      ceres_24f8a8((undefined4 *)(auStack_1048),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_full_segmentation_factory.cpp")
                   ,(undefined4)(0xb49));
      poVar13 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1048)));
      std____ostream_insert_char_std__char_traits_char(poVar13,"separateRooms, t=",0x11);
      FUN_00029584((uint *)((uint *)&local_e58),(int *)((int *)&local_dc8));
      std____ostream_insert_char_std__char_traits_char(poVar13,local_e58,iStack_e54);
      if (local_e58 != acStack_e50) {
        operator_delete(local_e58);
      }
      ceres_24ff84((undefined4 *)(auStack_1048));
      if (local_4a8 != (undefined1 **)0x0) {
        operator_delete(local_4a8);
      }
      if (local_e94 != (undefined1 **)0x0) {
        operator_delete(local_e94);
      }
      FUN_00051af0((undefined4 *)(&local_ea8));
      FUN_00050150((int)((int)&local_2e8));
      FUN_00051af0((undefined4 *)(&local_ebc));
      FUN_00108138((undefined4 *)(&local_ed0));
      if (local_fa4 != (void *)0x0) {
        operator_delete(local_fa4);
      }
      FUN_00051af0((undefined4 *)(&local_fb0));
      FUN_00050150((int)((int)local_3c8));
      if (local_fbc != (int *)0x0) {
        operator_delete(local_fbc);
      }
      if (local_fc8 != (int *)0x0) {
        operator_delete(local_fc8);
      }
      if (local_fd4 != (int *)0x0) {
        operator_delete(local_fd4);
      }
      FUN_00050150((int)((int)appppppuStack_c50));
      FUN_00050150((int)((int)local_c88));
      FUN_00051af0((undefined4 *)(&local_fe0));
      FUN_00050150((int)((int)&local_cc0));
      FUN_00051af0((undefined4 *)(&local_fec));
      FUN_00051af0((undefined4 *)(&local_ff8));
      if (local_1004 != (void *)0x0) {
        operator_delete(local_1004);
      }
      FUN_00050150((int)((int)&ppppppuStack_cf8));
      FUN_00051af0((undefined4 *)(&local_1010));
      if (local_101c != (void *)0x0) {
        operator_delete(local_101c);
      }
      FUN_00051af0((undefined4 *)(&local_1028));
      FUN_00050150((int)((int)&uStack_d30));
      FUN_00050150((int)((int)&uStack_d68));
      FUN_00050150((int)((int)local_da0));
      pvVar9 = (void *)(local_db8);
      if (local_dbc != local_db8) {
        pvVar23 = (void *)((void *)((int)local_dbc + 8));
        pvVar16 = (void *)(local_dbc);
        do {
          if (*(void **)((int)pvVar23 + -8) != pvVar23) {
            operator_delete(*(void **)((int)pvVar23 + -8));
          }
          pvVar16 = (void *)((void *)((int)pvVar16 + 0x18));
          pvVar23 = (void *)((void *)((int)pvVar23 + 0x18));
        } while (pvVar9 != pvVar16);
        pvVar9 = (void *)(local_dbc);
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      uVar74 = 0;
      if (local_dc8 != (void *)0x0) {
        operator_delete(local_dc8);
        uVar74 = extraout_r0_03;
      }
      return uVar74;
    }
    iVar22 = 0;
LAB_0013ad36:
    puVar4 = (undefined4 *)((undefined4 *)(*param_2 + iVar22 * 0xc));
    local_120 = ZEXT48(local_ebc + iVar22 * 3);
    local_118 = local_118 & 0xffffffff00000000;
    local_128 = 0x8003000c00465190;
    uVar74 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
    in_fpscr = in_fpscr & 0xfffffff;
    if ((float)BITCAST(double, CONCAT44(extraout_s1_14,uVar74)) < 1200.0) {
      iVar3 = *(int *)(local_ed0 + (int)local_748 * 0xc);
      iVar22 = *(int *)(local_ed0 + (int)local_748 * 0xc + 4);
      if (iVar3 == iVar22) goto LAB_0013b822;
      iVar22 = iVar22 - iVar3;
      p_Var56 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&puStack_204);
      puStack_204 = (undefined1 *)((undefined1 *)0x0);
      local_200._0_4_ = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      local_200 = ZEXT48(p_Var56) << 0x20;
      local_1f8 = ZEXT48(p_Var56);
      pvVar9 = (void *)((void *)0x0);
      if (3 < iVar22) {
        iVar29 = 0;
        do {
          piVar7 = (int *)((int *)(iVar3 + iVar29));
          iVar53 = *(int *)(iVar3 + iVar29);
          puVar20 = (undefined4 *)((undefined4 *)puVar4[1]);
          puVar52 = (undefined4 *)((undefined4 *)*puVar4);
          iVar3 = *param_2 + iVar53 * 0xc;
          if (puVar52 == puVar20) {
            fVar79 = -3.4028235e+38;
            fVar78 = 3.4028235e+38;
            fVar95 = fVar78;
            fVar85 = fVar79;
          }
          else {
            puVar45 = (undefined4 *)(puVar52 + 2);
            fVar79 = -3.4028235e+38;
            puVar28 = (undefined4 *)(puVar20 + -6);
            bVar73 = (undefined4 *)0x16 < puVar20;
            bVar72 = puVar20 == (undefined4 *)&DAT_00000017;
            if (&DAT_00000017 < puVar20) {
              bVar73 = puVar45 <= puVar28;
              bVar72 = puVar28 == puVar45;
            }
            fVar85 = fVar79;
            if (!bVar73 || bVar72) {
              fVar78 = 3.4028235e+38;
              puVar27 = (undefined4 *)(puVar52);
              fVar95 = fVar78;
            }
            else {
              fVar78 = 3.4028235e+38;
              fVar95 = fVar78;
              do {
                puVar27 = (undefined4 *)(puVar45 + 6);
                fVar83 = BITCAST(float, VCVT_S32_TO_F32(puVar45[-2],(byte)(in_fpscr >> 0x16) & 3));
                fVar81 = BITCAST(float, VCVT_S32_TO_F32(*puVar45,(byte)(in_fpscr >> 0x16) & 3));
                in_fpscr = in_fpscr & 0xfffffff;
                uVar63 = in_fpscr | (uint)(fVar78 < fVar83) << 0x1f |
                         (uint)(fVar78 == fVar83) << 0x1e;
                uVar30 = uVar63 | (uint)(NAN(fVar78) || NAN(fVar83)) << 0x1c;
                fVar93 = BITCAST(float, VCVT_S32_TO_F32(puVar45[-1],(byte)(uVar30 >> 0x16) & 3));
                bVar1 = (byte)(uVar63 >> 0x18);
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar30 >> 0x1c) & 1)) {
                  fVar78 = fVar83;
                }
                if (fVar83 <= fVar79) {
                  fVar83 = fVar79;
                }
                if (fVar93 < fVar95) {
                  fVar95 = fVar93;
                }
                uVar63 = in_fpscr | (uint)(fVar78 < fVar81) << 0x1f |
                         (uint)(fVar78 == fVar81) << 0x1e;
                uVar30 = uVar63 | (uint)(NAN(fVar78) || NAN(fVar81)) << 0x1c;
                fVar84 = BITCAST(float, VCVT_S32_TO_F32(puVar45[2],(byte)(uVar30 >> 0x16) & 3));
                fVar88 = BITCAST(float, VCVT_S32_TO_F32(puVar45[1],(byte)(uVar30 >> 0x16) & 3));
                if (fVar93 <= fVar85) {
                  fVar93 = fVar85;
                }
                bVar1 = (byte)(uVar63 >> 0x18);
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar30 >> 0x1c) & 1)) {
                  fVar78 = fVar81;
                }
                if (fVar81 <= fVar83) {
                  fVar81 = fVar83;
                }
                fVar83 = BITCAST(float, VCVT_S32_TO_F32(puVar45[3],(byte)(in_fpscr >> 0x16) & 3));
                if (fVar88 < fVar95) {
                  fVar95 = fVar88;
                }
                fVar79 = BITCAST(float, VCVT_S32_TO_F32(puVar45[4],(byte)(in_fpscr >> 0x16) & 3));
                if (fVar88 <= fVar93) {
                  fVar88 = fVar93;
                }
                uVar63 = in_fpscr | (uint)(fVar84 < fVar81) << 0x1f |
                         (uint)(fVar84 == fVar81) << 0x1e;
                uVar30 = uVar63 | (uint)(NAN(fVar84) || NAN(fVar81)) << 0x1c;
                if (fVar84 < fVar78) {
                  fVar78 = fVar84;
                }
                fVar85 = BITCAST(float, VCVT_S32_TO_F32(puVar45[5],(byte)(uVar30 >> 0x16) & 3));
                bVar1 = (byte)(uVar63 >> 0x18);
                if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) {
                  fVar84 = fVar81;
                }
                if (fVar83 < fVar95) {
                  fVar95 = fVar83;
                }
                if (fVar83 <= fVar88) {
                  fVar83 = fVar88;
                }
                if (fVar79 < fVar78) {
                  fVar78 = fVar79;
                }
                if (fVar79 <= fVar84) {
                  fVar79 = fVar84;
                }
                uVar63 = in_fpscr | (uint)(fVar85 < fVar83) << 0x1f |
                         (uint)(fVar85 == fVar83) << 0x1e;
                in_fpscr = uVar63 | (uint)(NAN(fVar85) || NAN(fVar83)) << 0x1c;
                HintPreloadData(puVar45 + 0x25);
                puVar45 = (undefined4 *)(puVar45 + 8);
                if (fVar85 < fVar95) {
                  fVar95 = fVar85;
                }
                bVar1 = (byte)(uVar63 >> 0x18);
                if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                  fVar85 = fVar83;
                }
              } while (puVar45 < puVar28);
            }
            do {
              puVar28 = (undefined4 *)(puVar27 + 2);
              fVar83 = BITCAST(float, VCVT_S32_TO_F32(*puVar27,(byte)(in_fpscr >> 0x16) & 3));
              fVar81 = BITCAST(float, VCVT_S32_TO_F32(puVar27[1],(byte)(in_fpscr >> 0x16) & 3));
              if (fVar83 < fVar78) {
                fVar78 = fVar83;
              }
              if (fVar79 < fVar83) {
                fVar79 = fVar83;
              }
              uVar63 = in_fpscr & 0xfffffff | (uint)(fVar81 < fVar85) << 0x1f |
                       (uint)(fVar81 == fVar85) << 0x1e;
              in_fpscr = uVar63 | (uint)(NAN(fVar81) || NAN(fVar85)) << 0x1c;
              if (fVar81 < fVar95) {
                fVar95 = fVar81;
              }
              bVar1 = (byte)(uVar63 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar85 = fVar81;
              }
              puVar27 = (undefined4 *)(puVar28);
            } while (puVar20 != puVar28);
          }
          puVar45 = (undefined4 *)(*(undefined4 **)(*param_2 + iVar53 * 0xc));
          puVar28 = (undefined4 *)(*(undefined4 **)(iVar3 + 4));
          if (puVar45 == puVar28) {
            fVar93 = -3.4028235e+38;
            fVar81 = 3.4028235e+38;
            fVar83 = fVar81;
            fVar88 = fVar93;
          }
          else {
            puVar27 = (undefined4 *)(puVar45 + 2);
            puVar47 = (undefined4 *)(puVar28 + -6);
            bVar73 = (undefined4 *)0x16 < puVar28;
            bVar72 = puVar28 == (undefined4 *)&DAT_00000017;
            if (&DAT_00000017 < puVar28) {
              bVar73 = puVar27 <= puVar47;
              bVar72 = puVar47 == puVar27;
            }
            fVar93 = -3.4028235e+38;
            fVar88 = fVar93;
            if (!bVar73 || bVar72) {
              fVar81 = 3.4028235e+38;
              puVar11 = (undefined4 *)(puVar45);
              fVar83 = fVar81;
            }
            else {
              fVar81 = 3.4028235e+38;
              fVar83 = fVar81;
              do {
                HintPreloadData(puVar27 + 0x25);
                puVar35 = (undefined4 *)(puVar27 + 8);
                fVar84 = BITCAST(float, VCVT_S32_TO_F32(puVar27[-2],(byte)(in_fpscr >> 0x16) & 3));
                fVar82 = BITCAST(float, VCVT_S32_TO_F32(*puVar27,(byte)(in_fpscr >> 0x16) & 3));
                in_fpscr = in_fpscr & 0xfffffff;
                uVar63 = in_fpscr | (uint)(fVar83 < fVar84) << 0x1f |
                         (uint)(fVar83 == fVar84) << 0x1e;
                uVar30 = uVar63 | (uint)(NAN(fVar83) || NAN(fVar84)) << 0x1c;
                fVar89 = BITCAST(float, VCVT_S32_TO_F32(puVar27[-1],(byte)(uVar30 >> 0x16) & 3));
                bVar1 = (byte)(uVar63 >> 0x18);
                if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) {
                }
                else {
                  fVar83 = fVar84;
                }
                if (fVar84 <= fVar93) {
                  fVar84 = fVar93;
                }
                if (fVar89 < fVar81) {
                  fVar81 = fVar89;
                }
                fVar93 = BITCAST(float, VCVT_S32_TO_F32(puVar27[2],(byte)(in_fpscr >> 0x16) & 3));
                if (fVar89 <= fVar88) {
                  fVar89 = fVar88;
                }
                uVar63 = in_fpscr | (uint)(fVar83 < fVar82) << 0x1f |
                         (uint)(fVar83 == fVar82) << 0x1e;
                uVar30 = uVar63 | (uint)(NAN(fVar83) || NAN(fVar82)) << 0x1c;
                fVar86 = BITCAST(float, VCVT_S32_TO_F32(puVar27[1],(byte)(uVar30 >> 0x16) & 3));
                bVar1 = (byte)(uVar63 >> 0x18);
                fVar90 = BITCAST(float, VCVT_S32_TO_F32(puVar27[3],(byte)(uVar30 >> 0x16) & 3));
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar30 >> 0x1c) & 1)) {
                  fVar83 = fVar82;
                }
                if (fVar84 < fVar82) {
                  fVar84 = fVar82;
                }
                uVar63 = in_fpscr | (uint)(fVar81 < fVar86) << 0x1f |
                         (uint)(fVar81 == fVar86) << 0x1e;
                uVar30 = uVar63 | (uint)(NAN(fVar81) || NAN(fVar86)) << 0x1c;
                fVar82 = BITCAST(float, VCVT_S32_TO_F32(puVar27[4],(byte)(uVar30 >> 0x16) & 3));
                bVar1 = (byte)(uVar63 >> 0x18);
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar30 >> 0x1c) & 1)) {
                  fVar81 = fVar86;
                }
                if (fVar86 <= fVar89) {
                  fVar86 = fVar89;
                }
                uVar63 = in_fpscr | (uint)(fVar93 < fVar84) << 0x1f |
                         (uint)(fVar93 == fVar84) << 0x1e;
                uVar30 = uVar63 | (uint)(NAN(fVar93) || NAN(fVar84)) << 0x1c;
                fVar88 = BITCAST(float, VCVT_S32_TO_F32(puVar27[5],(byte)(uVar30 >> 0x16) & 3));
                if (fVar93 < fVar83) {
                  fVar83 = fVar93;
                }
                bVar1 = (byte)(uVar63 >> 0x18);
                if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) {
                  fVar93 = fVar84;
                }
                if (fVar90 < fVar81) {
                  fVar81 = fVar90;
                }
                if (fVar90 <= fVar86) {
                  fVar90 = fVar86;
                }
                if (fVar83 <= fVar82) {
                }
                else {
                  fVar83 = fVar82;
                }
                if (fVar93 < fVar82) {
                  fVar93 = fVar82;
                }
                if (fVar88 < fVar81) {
                  fVar81 = fVar88;
                }
                if (fVar88 <= fVar90) {
                  fVar88 = fVar90;
                }
                puVar11 = (undefined4 *)(puVar27 + 6);
                puVar27 = (undefined4 *)(puVar35);
              } while (puVar35 < puVar47);
            }
            do {
              puVar27 = (undefined4 *)(puVar11 + 2);
              fVar84 = BITCAST(float, VCVT_S32_TO_F32(*puVar11,(byte)(in_fpscr >> 0x16) & 3));
              fVar89 = BITCAST(float, VCVT_S32_TO_F32(puVar11[1],(byte)(in_fpscr >> 0x16) & 3));
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar84 < fVar83) {
                fVar83 = fVar84;
              }
              if (fVar93 < fVar84) {
                fVar93 = fVar84;
              }
              if (fVar89 < fVar81) {
                fVar81 = fVar89;
              }
              if (fVar88 < fVar89) {
                fVar88 = fVar89;
              }
              puVar11 = (undefined4 *)(puVar27);
            } while (puVar28 != puVar27);
          }
          uVar63 = in_fpscr & 0xfffffff;
          uVar30 = uVar63 | (uint)(fVar93 == fVar78) << 0x1e;
          in_fpscr = uVar30 | (uint)(fVar78 <= fVar93) << 0x1d;
          if ((((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar30 >> 0x1e,0)) ||
               (uVar30 = uVar63 | (uint)(fVar79 == fVar83) << 0x1e,
               in_fpscr = uVar30 | (uint)(fVar83 <= fVar79) << 0x1d,
               !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar30 >> 0x1e,0))) ||
              (uVar30 = uVar63 | (uint)(fVar95 < fVar88) << 0x1f,
              in_fpscr = uVar30 | (uint)(NAN(fVar95) || NAN(fVar88)) << 0x1c,
              (byte)(uVar30 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) ||
             (uVar63 = uVar63 | (uint)(fVar81 < fVar85) << 0x1f,
             in_fpscr = uVar63 | (uint)(NAN(fVar81) || NAN(fVar85)) << 0x1c,
             (byte)(uVar63 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
            p_Var37 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_200);
            p_Var14 = (_Rb_tree_node_base *)(p_Var56);
            if ((_Rb_tree_node_base *)local_200 == (_Rb_tree_node_base *)0x0) {
LAB_0013bd14:
              p_Var37 = (_Rb_tree_node_base *)(operator_new(0x18));
              iVar3 = *piVar7;
              *(undefined4 *)(p_Var37 + 0x14) = 0;
              *(int *)(p_Var37 + 0x10) = iVar3;
              if (p_Var14 == p_Var56) {
                p_Var36 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                if ((local_1f8._4_4_ == 0) ||
                   (p_Var36 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((_Rb_tree_node_base *)local_1f8 + 0x10)),
                   iVar3 <= (int)p_Var36)) {
LAB_0013c16c:
                  FUN_00135f1c((int *)((int *)&local_1038),(int)((int)&local_208),(int *)((int *)(p_Var37 + 0x10)),(_Rb_tree_node_base *)(p_Var36));
                  p_Var15 = (_Rb_tree_node_base *)(local_1034);
                  p_Var14 = (_Rb_tree_node_base *)(local_1038);
                  if (local_1034 == (_Rb_tree_node_base *)0x0) {
LAB_0013c188:
                    operator_delete(p_Var37);
                    goto LAB_0013bd90;
                  }
                }
                else {
                  p_Var14 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                  p_Var15 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_1f8);
                }
LAB_0013bd5a:
                bVar72 = p_Var15 == p_Var56 || p_Var14 != (_Rb_tree_node_base *)0x0;
                if (p_Var15 != p_Var56 && p_Var14 == (_Rb_tree_node_base *)0x0) {
                  iVar53 = *(int *)(p_Var15 + 0x10);
                  p_Var14 = (_Rb_tree_node_base *)(p_Var15);
                  goto LAB_0013bd70;
                }
              }
              else {
                iVar53 = *(int *)(p_Var14 + 0x10);
                if (iVar3 < iVar53) {
                  p_Var15 = (_Rb_tree_node_base *)(local_200._4_4_);
                  if (p_Var14 != local_200._4_4_) {
                    p_Var15 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var14));
                    p_Var36 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 0x10));
                    if (iVar3 <= (int)p_Var36) goto LAB_0013c16c;
                    if (*(int *)(p_Var15 + 0xc) == 0) {
                      p_Var14 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                    }
                    else {
                      p_Var15 = (_Rb_tree_node_base *)(p_Var14);
                    }
                  }
                  goto LAB_0013bd5a;
                }
                if (iVar3 <= iVar53) goto LAB_0013c188;
                if (p_Var14 != (_Rb_tree_node_base *)local_1f8) {
                  p_Var15 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var14));
                  p_Var36 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 0x10));
                  if ((int)p_Var36 <= iVar3) goto LAB_0013c16c;
                  if (*(int *)(p_Var14 + 0xc) != 0) {
                    p_Var14 = (_Rb_tree_node_base *)(p_Var15);
                    goto LAB_0013bd5a;
                  }
                }
LAB_0013bd70:
                p_Var15 = (_Rb_tree_node_base *)(p_Var14);
                if (iVar3 < iVar53) {
                  bVar72 = true;
                }
                else {
                  bVar72 = false;
                }
              }
              std___Rb_tree_insert_and_rebalance(bVar72,p_Var37,p_Var15,p_Var56);
              local_1f8 = CONCAT44(local_1f8._4_4_ + 1,(_Rb_tree_node_base *)local_1f8);
              p_Var14 = (_Rb_tree_node_base *)(p_Var37);
            }
            else {
              do {
                if (*(int *)(p_Var37 + 0x10) < iVar53) {
                  p_Var36 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var37 + 0xc));
                }
                else {
                  p_Var36 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var37 + 8));
                  p_Var14 = (_Rb_tree_node_base *)(p_Var37);
                }
                p_Var37 = (_Rb_tree_node_base *)(p_Var36);
              } while (p_Var36 != (_Rb_tree_node_base *)0x0);
              if ((p_Var14 == p_Var56) || (iVar53 < *(int *)(p_Var14 + 0x10))) goto LAB_0013bd14;
            }
LAB_0013bd90:
            *(undefined4 *)(p_Var14 + 0x14) = 0;
          }
          else {
            if (puVar52 == puVar20 || puVar45 == puVar28) {
              fVar78 = 0.0;
            }
            else {
              local_e6c = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
              local_e68 = 0x8003000c;
              local_e60 = 0;
              local_e5c = 0;
              local_e64 = (undefined4 *)(puVar4);
              opencv_35bfc0((undefined4 *)(&local_ef0),(undefined4 *)(&local_e6c));
              local_e80 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
              local_e7c = 0x8003000c;
              local_e74 = 0;
              local_e70 = 0;
              local_e78 = iVar3;
              opencv_35bfc0((undefined4 *)(&local_ee0),(undefined4 *)(&local_e80));
              iVar3 = local_ef0;
              if (local_ef0 < local_ee0) {
                iVar3 = local_ee0;
              }
              if (local_ee8 + local_ef0 < local_ed8 + local_ee0) {
                uVar63 = (local_ee8 + local_ef0) - iVar3;
              }
              else {
                uVar63 = (local_ed8 + local_ee0) - iVar3;
              }
              iVar3 = local_eec;
              if (local_eec < local_edc) {
                iVar3 = local_edc;
              }
              if (local_ee4 + local_eec < local_ed4 + local_edc) {
                uVar30 = (local_ee4 + local_eec) - iVar3;
              }
              else {
                uVar30 = (local_ed4 + local_edc) - iVar3;
              }
              fVar78 = BITCAST(float, VCVT_S32_TO_F32((uVar63 ^ (int)uVar63 >> 0x1f) -
                                                  ((int)uVar63 >> 0x1f),(byte)(in_fpscr >> 0x16) & 3
                                                 ));
              fVar95 = BITCAST(float, VCVT_S32_TO_F32((uVar30 ^ (int)uVar30 >> 0x1f) -
                                                  ((int)uVar30 >> 0x1f),(byte)(in_fpscr >> 0x16) & 3
                                                 ));
              piVar7 = (int *)((int *)(*(int *)(local_ed0 + (int)local_748 * 0xc) + iVar29));
              fVar78 = fVar95 * fVar78;
            }
            if ((_Rb_tree_node_base *)local_200 == (_Rb_tree_node_base *)0x0) {
              p_Var14 = (_Rb_tree_node_base *)(p_Var56);
LAB_0013b2ae:
              p_Var36 = (_Rb_tree_node_base *)(operator_new(0x18));
              iVar3 = *piVar7;
              *(undefined4 *)(p_Var36 + 0x14) = 0;
              *(int *)(p_Var36 + 0x10) = iVar3;
              if (p_Var14 == p_Var56) {
                p_Var37 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                if ((local_1f8._4_4_ != 0) &&
                   (p_Var37 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)((_Rb_tree_node_base *)local_1f8 + 0x10)),
                   (int)p_Var37 < iVar3)) {
                  p_Var15 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                  p_Var14 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_1f8);
                  goto LAB_0013b2f0;
                }
LAB_0013b7ec:
                FUN_00135f1c((int *)((int *)&local_1030),(int)((int)&local_208),(int *)((int *)(p_Var36 + 0x10)),(_Rb_tree_node_base *)(p_Var37));
                p_Var14 = (_Rb_tree_node_base *)(local_102c);
                p_Var37 = (_Rb_tree_node_base *)(local_1030);
                p_Var15 = (_Rb_tree_node_base *)(local_1030);
                if (local_102c == (_Rb_tree_node_base *)0x0) {
LAB_0013b804:
                  operator_delete(p_Var36);
                  goto LAB_0013b32a;
                }
LAB_0013b2f4:
                bVar72 = p_Var15 != (_Rb_tree_node_base *)0x0 || p_Var14 == p_Var56;
                if (p_Var15 == (_Rb_tree_node_base *)0x0 && p_Var14 != p_Var56) goto LAB_0013b30a;
              }
              else {
                if (iVar3 < *(int *)(p_Var14 + 0x10)) {
                  p_Var15 = (_Rb_tree_node_base *)(p_Var14);
                  if (local_200._4_4_ != p_Var14) {
                    p_Var12 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var14));
                    p_Var37 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var12 + 0x10));
                    if (iVar3 <= (int)p_Var37) goto LAB_0013b7ec;
                    if (*(int *)(p_Var12 + 0xc) == 0) {
                      p_Var14 = (_Rb_tree_node_base *)(p_Var12);
                      p_Var15 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                    }
                    else {
                    }
                  }
LAB_0013b2f0:
                  goto LAB_0013b2f4;
                }
                if (iVar3 <= *(int *)(p_Var14 + 0x10)) {
                  p_Var37 = (_Rb_tree_node_base *)(p_Var14);
                  goto LAB_0013b804;
                }
                if ((_Rb_tree_node_base *)local_1f8 != p_Var14) {
                  p_Var15 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var14));
                  p_Var37 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 0x10));
                  if ((int)p_Var37 <= iVar3) goto LAB_0013b7ec;
                  if (*(int *)(p_Var14 + 0xc) != 0) {
                    p_Var14 = (_Rb_tree_node_base *)(p_Var15);
                    goto LAB_0013b2f0;
                  }
                }
LAB_0013b30a:
                if (iVar3 < *(int *)(p_Var14 + 0x10)) {
                  bVar72 = true;
                }
                else {
                  bVar72 = false;
                }
              }
              std___Rb_tree_insert_and_rebalance(bVar72,p_Var36,p_Var14,p_Var56);
              local_1f8 = CONCAT44(local_1f8._4_4_ + 1,(_Rb_tree_node_base *)local_1f8);
              p_Var37 = (_Rb_tree_node_base *)(p_Var36);
            }
            else {
              p_Var14 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_200);
              p_Var37 = (_Rb_tree_node_base *)(p_Var56);
              do {
                if (*(int *)(p_Var14 + 0x10) < *piVar7) {
                  p_Var36 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var14 + 0xc));
                }
                else {
                  p_Var36 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var14 + 8));
                  p_Var37 = (_Rb_tree_node_base *)(p_Var14);
                }
                p_Var14 = (_Rb_tree_node_base *)(p_Var36);
              } while (p_Var36 != (_Rb_tree_node_base *)0x0);
              p_Var14 = (_Rb_tree_node_base *)(p_Var37);
              if ((p_Var37 == p_Var56) || (*piVar7 < *(int *)(p_Var37 + 0x10))) goto LAB_0013b2ae;
            }
LAB_0013b32a:
            *(float *)(p_Var37 + 0x14) = fVar78;
          }
          iVar29 = iVar29 + 4;
          if (iVar22 == iVar29) goto LAB_0013b80c;
          iVar3 = *(int *)(local_ed0 + (int)local_748 * 0xc);
        } while( true );
      }
      goto LAB_0013b818;
    }
    goto LAB_0013b822;
  }
LAB_00136f36:
  puVar4 = (undefined4 *)((undefined4 *)((int)local_ff4 - (int)local_ff8 >> 2));
  uVar32 = (int)puVar4 * -0x55555555;
  if (0 < (int)uVar32 >> 2) {
    pvVar23 = (void *)((void *)((int)local_ff8 + ((int)uVar32 >> 2) * 0x30));
    pvVar16 = (void *)(local_ff8);
    do {
      local_ec4 = 0;
      local_ec0 = 0;
      uVar74 = opencv_35c1c8((undefined4 *)(&local_ed0),(undefined4)(0));
      puVar4 = (undefined4 *)(extraout_r2_02);
      if (200.0 <= BITCAST(double, CONCAT44(extraout_s1_01,uVar74))) goto LAB_00137028;
      local_eb4 = (int)pvVar16 + 0xc;
      local_eb0 = 0;
      local_eac = 0;
      local_eb8 = 0x8003000c;
      local_ebc = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      uVar74 = opencv_35c1c8((undefined4 *)(&local_ebc),(undefined4)(0));
      puVar4 = (undefined4 *)(extraout_r2_03);
      if (200.0 <= BITCAST(double, CONCAT44(extraout_s1_02,uVar74))) goto LAB_00137028;
      local_ea0 = (int)pvVar16 + 0x18;
      local_e9c = 0;
      local_e98 = 0;
      local_ea4 = 0x8003000c;
      local_ea8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      uVar74 = opencv_35c1c8((undefined4 *)(&local_ea8),(undefined4)(0));
      puVar4 = (undefined4 *)(extraout_r2_04);
      if (200.0 <= BITCAST(double, CONCAT44(extraout_s1_03,uVar74))) goto LAB_00137028;
      local_e8c = (int)pvVar16 + 0x24;
      local_e88 = 0;
      local_e84 = 0;
      local_e90 = 0x8003000c;
      iVar31 = 0x136ffb;
      local_e94 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      uVar74 = opencv_35c1c8((undefined4 *)(&local_e94),(undefined4)(0));
      puVar4 = (undefined4 *)(extraout_r2_05);
      if (200.0 <= BITCAST(double, CONCAT44(extraout_s1_04,uVar74))) goto LAB_00137028;
      pvVar16 = (void *)((void *)((int)pvVar16 + 0x30));
    } while (pvVar23 != pvVar16);
    puVar4 = (undefined4 *)((undefined4 *)((int)pvVar9 - (int)pvVar16 >> 2));
    uVar32 = (int)puVar4 * -0x55555555;
    uVar63 = extraout_r0_01;
    pvVar16 = (void *)(extraout_r1);
  }
  uVar71 = 1 < uVar32;
  if ((bool)uVar71) {
    iVar31 = 0x137020;
    cartographer_22b058((undefined4)(uVar63),(int)((int)pvVar16),(undefined4)(puVar4),(undefined4)(uVar32));
    uVar63 = extraout_r0_02;
    pvVar16 = (void *)(extraout_r1_00);
    puVar4 = (undefined4 *)(extraout_r2_06);
    uVar32 = extraout_r3;
  }
  if ((bool)uVar71) {
    iVar31 = 0x137024;
    FUN_001ab040((uint)(uVar63),(undefined4)(pvVar16),(int)((int)puVar4),(undefined4)(uVar32),(uint)(uVar30),(uint)((uint)piVar7),(int)((int)pppuVar5));
    pvVar16 = (void *)(extraout_r1_01);
    puVar4 = (undefined4 *)(extraout_r2_07);
  }
  if ((bool)uVar71) {
    *(undefined1 **)((int)pvVar16 - iVar31) = (undefined1 *)(auStackY_11d8 + 0x80);
  }
LAB_00137028:
  return *puVar4;
LAB_00138524:
  if (local_1140 < 1) {
    iVar59 = 0;
  }
  else {
LAB_00138532:
    if (local_1140 < 9) {
      iVar59 = 0;
      iVar34 = 0;
    }
    else {
      iVar59 = 0;
      iVar34 = 0;
      iVar61 = (int)local_828 + 0x50;
      do {
        iVar17 = *(int *)(iVar61 + -0x50);
        iVar34 = iVar34 + 8;
        iVar69 = *(int *)(iVar61 + -0x4c);
        HintPreloadData(iVar61);
        if (iVar17 < 0xb && iVar59 < iVar17) {
          iVar59 = iVar17;
        }
        iVar18 = *(int *)(iVar61 + -0x48);
        bVar72 = SBORROW4(iVar69,10);
        iVar17 = iVar69 + -10;
        if (iVar69 < 0xb) {
          bVar72 = SBORROW4(iVar59,iVar69);
          iVar17 = iVar59 - iVar69;
        }
        iVar24 = *(int *)(iVar61 + -0x44);
        if (iVar17 < 0 != bVar72) {
          iVar59 = iVar69;
        }
        if (iVar59 < iVar18 && iVar18 < 0xb) {
          iVar59 = iVar18;
        }
        iVar17 = *(int *)(iVar61 + -0x40);
        if (iVar24 <= iVar59 || 10 < iVar24) {
          iVar24 = iVar59;
        }
        iVar59 = *(int *)(iVar61 + -0x3c);
        if (iVar17 <= iVar24 || 10 < iVar17) {
          iVar17 = iVar24;
        }
        iVar69 = *(int *)(iVar61 + -0x38);
        if (iVar17 < iVar59 && iVar59 < 0xb) {
          iVar17 = iVar59;
        }
        iVar59 = *(int *)(iVar61 + -0x34);
        if (iVar69 <= iVar17 || 10 < iVar69) {
          iVar69 = iVar17;
        }
        if (iVar59 <= iVar69 || 10 < iVar59) {
          iVar59 = iVar69;
        }
        iVar61 = iVar61 + 0x20;
      } while ((local_1140 - 9U & 0xfffffff8) + 8 != iVar34);
    }
    piVar7 = (int *)((int *)((int)local_828 + iVar34 * 4));
    do {
      iVar61 = *piVar7;
      iVar34 = iVar34 + 1;
      if (iVar59 < iVar61 && iVar61 < 0xb) {
        iVar59 = iVar61;
      }
      piVar7 = (int *)(piVar7 + 1);
    } while (iVar34 < local_1140);
  }
  pvVar9 = (void *)(local_828);
  local_828 = (void *)((void *)0x0);
  local_824 = (undefined4 *)((undefined4 *)0x0);
  local_10f0 = (undefined1 **)((undefined1 **)((int)local_10f0 - iVar59));
  local_820 = (undefined4 *)((undefined4 *)0x0);
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
    local_1140 = local_65c;
    iVar6 = (int)local_664 + local_65c;
    ppuVar42 = (undefined1 **)(local_664);
  }
  iVar59 = local_c44 - 1;
  if (iVar68 + 0xd < iVar59) {
LAB_00138692:
    iVar59 = iVar68 + 0xe;
  }
  if ((int)ppuVar42 < iVar6) {
    ppuVar50 = (undefined1 **)(ppuVar42);
    do {
      local_128._0_4_ = (undefined1 **)((undefined1 **)0x0);
      if ((iVar68 <= iVar59) && (*(int *)(*local_c24 * (int)ppuVar42 + local_c40 + iVar68 * 4) != 0)
         ) {
        iVar34 = (iVar68 + 1) * 4;
        iVar61 = iVar68;
        do {
          local_128._0_4_ = (undefined1 **)((undefined1 **)((1 - iVar68) + iVar61));
          iVar61 = iVar61 + 1;
          if (iVar59 < iVar61) break;
          piVar7 = (int *)((int *)(*local_c24 * (int)ppuVar42 + local_c40 + iVar34));
          iVar34 = iVar34 + 4;
        } while (*piVar7 != 0);
      }
      if (local_824 == local_820) {
        FUN_00033a18((int *)((int *)&local_828),(undefined4 *)((undefined4 *)&local_128));
        local_1140 = local_65c;
        ppuVar50 = (undefined1 **)(local_664);
      }
      else {
        if (local_824 != (undefined4 *)0x0) {
          *local_824 = (undefined1 **)local_128;
          local_1140 = local_65c;
          ppuVar50 = (undefined1 **)(local_664);
        }
        local_824 = (undefined4 *)(local_824 + 1);
      }
      ppuVar42 = (undefined1 **)((undefined1 **)((int)ppuVar42 + 1));
    } while ((int)ppuVar42 < local_1140 + (int)ppuVar50);
  }
  if (local_1140 < 1) {
LAB_00138f5e:
    iVar59 = 0;
  }
  else {
    if (local_1140 < 9) {
      iVar59 = 0;
      iVar34 = 0;
    }
    else {
      iVar59 = 0;
      iVar34 = 0;
      iVar61 = (int)local_828 + 0x50;
      do {
        iVar17 = *(int *)(iVar61 + -0x50);
        iVar34 = iVar34 + 8;
        iVar6 = *(int *)(iVar61 + -0x4c);
        HintPreloadData(iVar61);
        if (iVar17 < 0xb && iVar59 < iVar17) {
          iVar59 = iVar17;
        }
        iVar69 = *(int *)(iVar61 + -0x48);
        bVar72 = SBORROW4(iVar6,10);
        iVar17 = iVar6 + -10;
        if (iVar6 < 0xb) {
          bVar72 = SBORROW4(iVar59,iVar6);
          iVar17 = iVar59 - iVar6;
        }
        iVar18 = *(int *)(iVar61 + -0x44);
        if (iVar17 < 0 == bVar72) {
          iVar6 = iVar59;
        }
        if (iVar6 < iVar69 && iVar69 < 0xb) {
          iVar6 = iVar69;
        }
        iVar17 = *(int *)(iVar61 + -0x40);
        if (iVar18 <= iVar6 || 10 < iVar18) {
          iVar18 = iVar6;
        }
        iVar6 = *(int *)(iVar61 + -0x3c);
        if (iVar17 <= iVar18 || 10 < iVar17) {
          iVar17 = iVar18;
        }
        iVar59 = *(int *)(iVar61 + -0x38);
        if (iVar17 < iVar6 && iVar6 < 0xb) {
          iVar17 = iVar6;
        }
        iVar6 = *(int *)(iVar61 + -0x34);
        if (iVar59 <= iVar17 || 10 < iVar59) {
          iVar59 = iVar17;
        }
        if (iVar59 < iVar6 && iVar6 < 0xb) {
          iVar59 = iVar6;
        }
        iVar61 = iVar61 + 0x20;
      } while ((local_1140 - 9U & 0xfffffff8) + 8 != iVar34);
    }
    piVar7 = (int *)((int *)((int)local_828 + iVar34 * 4));
    do {
      iVar61 = *piVar7;
      iVar34 = iVar34 + 1;
      if (iVar59 < iVar61 && iVar61 < 0xb) {
        iVar59 = iVar61;
      }
      piVar7 = (int *)(piVar7 + 1);
    } while (iVar34 < local_1140);
  }
  pvVar9 = (void *)(local_828);
  local_828 = (void *)((void *)0x0);
  local_824 = (undefined4 *)((undefined4 *)0x0);
  iVar59 = iVar68 + -1 + iVar59;
  local_820 = (undefined4 *)((undefined4 *)0x0);
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  if ((int)ppuVar26 < 0xf) {
    iVar68 = 0;
  }
  else {
    iVar68 = (int)ppuVar26 - 0xf;
  }
  local_1140 = (int)local_668 + local_660;
  iVar34 = local_660;
  ppuVar42 = (undefined1 **)(local_668);
  if ((int)local_668 < local_1140) {
    iVar6 = (int)local_668 << 2;
    iVar61 = (int)ppuVar26 - 1;
    ppuVar50 = (undefined1 **)(local_668);
    do {
      local_128._0_4_ = (undefined1 **)((undefined1 **)0x0);
      if ((iVar68 <= iVar61) && (*(int *)(local_c40 + iVar6 + *local_c24 * iVar61) != 0)) {
        ppppppuVar40 = (undefined4 ******)((undefined4 ******)0x1);
        iVar17 = iVar61;
        do {
          local_128._0_4_ = (undefined1 **)((undefined1 **)ppppppuVar40);
          iVar17 = iVar17 + -1;
          if (iVar17 < iVar68) break;
          ppppppuVar40 = (undefined4 ******)((undefined4 ******)((int)(undefined1 **)local_128 + 1));
        } while (*(int *)(local_c40 + iVar6 + *local_c24 * iVar17) != 0);
      }
      if (local_824 == local_820) {
        FUN_00033a18((int *)((int *)&local_828),(undefined4 *)((undefined4 *)&local_128));
        local_1140 = (int)local_668 + local_660;
        iVar34 = local_660;
        ppuVar42 = (undefined1 **)(local_668);
      }
      else {
        if (local_824 != (undefined4 *)0x0) {
          *local_824 = (undefined1 **)local_128;
          local_1140 = (int)local_668 + local_660;
          iVar34 = local_660;
          ppuVar42 = (undefined1 **)(local_668);
        }
        local_824 = (undefined4 *)(local_824 + 1);
      }
      ppuVar50 = (undefined1 **)((undefined1 **)((int)ppuVar50 + 1));
      iVar6 = iVar6 + 4;
    } while ((int)ppuVar50 < local_1140);
  }
  pvVar9 = (void *)(local_828);
  if (iVar34 < 1) {
    iVar68 = 0;
  }
  else {
    if (iVar34 < 9) {
      iVar68 = 0;
      iVar61 = 0;
    }
    else {
      iVar68 = 0;
      iVar61 = 0;
      iVar6 = (int)local_828 + 0x50;
      do {
        iVar17 = *(int *)(iVar6 + -0x50);
        iVar61 = iVar61 + 8;
        iVar69 = *(int *)(iVar6 + -0x4c);
        HintPreloadData(iVar6);
        if (iVar17 < 0xb && iVar68 < iVar17) {
          iVar68 = iVar17;
        }
        iVar18 = *(int *)(iVar6 + -0x48);
        bVar72 = SBORROW4(iVar69,10);
        iVar17 = iVar69 + -10;
        if (iVar69 < 0xb) {
          bVar72 = SBORROW4(iVar68,iVar69);
          iVar17 = iVar68 - iVar69;
        }
        iVar24 = *(int *)(iVar6 + -0x44);
        if (iVar17 < 0 != bVar72) {
          iVar68 = iVar69;
        }
        if (iVar68 < iVar18 && iVar18 < 0xb) {
          iVar68 = iVar18;
        }
        iVar17 = *(int *)(iVar6 + -0x40);
        if (iVar68 < iVar24 && iVar24 < 0xb) {
          iVar68 = iVar24;
        }
        iVar69 = *(int *)(iVar6 + -0x3c);
        if (iVar17 <= iVar68 || 10 < iVar17) {
          iVar17 = iVar68;
        }
        iVar68 = *(int *)(iVar6 + -0x38);
        if (iVar17 < iVar69 && iVar69 < 0xb) {
          iVar17 = iVar69;
        }
        iVar69 = *(int *)(iVar6 + -0x34);
        if (iVar68 <= iVar17 || 10 < iVar68) {
          iVar68 = iVar17;
        }
        if (iVar68 < iVar69 && iVar69 < 0xb) {
          iVar68 = iVar69;
        }
        iVar6 = iVar6 + 0x20;
      } while ((iVar34 - 9U & 0xfffffff8) + 8 != iVar61);
    }
    piVar7 = (int *)((int *)((int)local_828 + iVar61 * 4));
    do {
      iVar6 = *piVar7;
      iVar61 = iVar61 + 1;
      if (iVar68 < iVar6 && iVar6 < 0xb) {
        iVar68 = iVar6;
      }
      piVar7 = (int *)(piVar7 + 1);
    } while (iVar61 < iVar34);
  }
  local_828 = (void *)((void *)0x0);
  local_824 = (undefined4 *)((undefined4 *)0x0);
  iVar68 = (int)ppuVar26 - iVar68;
  local_820 = (undefined4 *)((undefined4 *)0x0);
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
    local_1140 = (int)local_668 + local_660;
    iVar34 = local_660;
    ppuVar42 = (undefined1 **)(local_668);
  }
  iVar61 = local_c48 - 1;
  if (iVar57 + 0xd < iVar61) {
    iVar61 = iVar57 + 0xe;
  }
  if ((int)ppuVar42 < local_1140) {
    iVar17 = (int)ppuVar42 << 2;
    iVar6 = iVar59 + 1;
    do {
      local_128._0_4_ = (undefined1 **)((undefined1 **)0x0);
      if ((iVar6 <= iVar61) && (*(int *)(local_c40 + iVar17 + *local_c24 * iVar6) != 0)) {
        iVar69 = iVar6;
        do {
          local_128._0_4_ = (undefined1 **)((undefined1 **)(iVar69 - iVar59));
          iVar69 = iVar69 + 1;
          if (iVar61 < iVar69) break;
        } while (*(int *)(local_c40 + iVar17 + *local_c24 * iVar69) != 0);
      }
      if (local_824 == local_820) {
        FUN_00033a18((int *)((int *)&local_828),(undefined4 *)((undefined4 *)&local_128));
        local_1140 = (int)local_668 + local_660;
        iVar34 = local_660;
      }
      else {
        if (local_824 != (undefined4 *)0x0) {
          *local_824 = (undefined1 **)local_128;
          local_1140 = (int)local_668 + local_660;
          iVar34 = local_660;
        }
        local_824 = (undefined4 *)(local_824 + 1);
      }
      ppuVar42 = (undefined1 **)((undefined1 **)((int)ppuVar42 + 1));
      iVar17 = iVar17 + 4;
    } while ((int)ppuVar42 < local_1140);
  }
  pvVar9 = (void *)(local_828);
  if (iVar34 < 1) {
    iVar61 = 0;
  }
  else {
    if (iVar34 < 9) {
      iVar61 = 0;
      iVar6 = 0;
    }
    else {
      iVar61 = 0;
      iVar6 = 0;
      iVar17 = (int)local_828 + 0x50;
      do {
        iVar69 = *(int *)(iVar17 + -0x50);
        iVar6 = iVar6 + 8;
        iVar18 = *(int *)(iVar17 + -0x4c);
        HintPreloadData(iVar17);
        if (iVar61 < iVar69 && iVar69 < 0xb) {
          iVar61 = iVar69;
        }
        iVar24 = *(int *)(iVar17 + -0x48);
        bVar72 = SBORROW4(iVar18,10);
        iVar69 = iVar18 + -10;
        if (iVar18 < 0xb) {
          bVar72 = SBORROW4(iVar61,iVar18);
          iVar69 = iVar61 - iVar18;
        }
        iVar25 = *(int *)(iVar17 + -0x44);
        if (iVar69 < 0 != bVar72) {
          iVar61 = iVar18;
        }
        if (iVar61 < iVar24 && iVar24 < 0xb) {
          iVar61 = iVar24;
        }
        iVar69 = *(int *)(iVar17 + -0x40);
        if (iVar25 <= iVar61 || 10 < iVar25) {
          iVar25 = iVar61;
        }
        iVar61 = *(int *)(iVar17 + -0x3c);
        if (iVar69 <= iVar25 || 10 < iVar69) {
          iVar69 = iVar25;
        }
        iVar18 = *(int *)(iVar17 + -0x38);
        if (iVar69 < iVar61 && iVar61 < 0xb) {
          iVar69 = iVar61;
        }
        iVar61 = *(int *)(iVar17 + -0x34);
        if (iVar18 <= iVar69 || 10 < iVar18) {
          iVar18 = iVar69;
        }
        if (iVar61 <= iVar18 || 10 < iVar61) {
          iVar61 = iVar18;
        }
        iVar17 = iVar17 + 0x20;
      } while ((iVar34 - 9U & 0xfffffff8) + 8 != iVar6);
    }
    piVar7 = (int *)((int *)((int)local_828 + iVar6 * 4));
    do {
      iVar17 = *piVar7;
      iVar6 = iVar6 + 1;
      if (iVar61 < iVar17 && iVar17 < 0xb) {
        iVar61 = iVar17;
      }
      piVar7 = (int *)(piVar7 + 1);
    } while (iVar6 < iVar34);
  }
  local_828 = (void *)((void *)0x0);
  local_824 = (undefined4 *)((undefined4 *)0x0);
  iVar61 = iVar57 + -1 + iVar61;
  local_820 = (undefined4 *)((undefined4 *)0x0);
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  puStack_204 = (undefined1 *)((undefined1 *)*local_2c0);
  local_208 = (undefined1 **)((undefined1 **)local_2c0[1]);
  opencv_2a365c((undefined4 *)(&local_908),(undefined4 *)(&local_208),(undefined4)((uint)local_2e8 & 0xfff));
  local_f8[1] = 0;
  local_f8[0] = 0;
  local_120 = 0;
  local_128 = 0x42ff0000;
  local_108 = 0;
  local_110 = 0;
  local_118 = 0;
  local_104 = 0;
  local_100 = (undefined8 *)(&local_120);
  local_fc = (int *)(local_f8);
  (**(code **)(*local_908 + 0xc))(local_908,&local_908,&local_128,0xffffffff);
  FUN_00069330((int)((int)&local_908));
  if ((iVar68 <= iVar61) && ((int)local_10f0 <= iVar59)) {
    do {
      iVar57 = (int)local_10f0 << 2;
      ppuVar26 = (undefined1 **)(local_10f0);
      do {
        if (*(int *)(*local_c24 * iVar68 + local_c40 + iVar57) != 0) {
          *(undefined1 *)(*local_fc * iVar68 + (int)local_118 + (int)ppuVar26) = 0xff;
        }
        ppuVar26 = (undefined1 **)((undefined1 **)((int)ppuVar26 + 1));
        iVar57 = iVar57 + 4;
      } while (ppuVar26 != (undefined1 **)(iVar59 + 1U));
      iVar68 = iVar68 + 1;
    } while (iVar68 != iVar61 + 1);
  }
  local_748 = (undefined1 **)((undefined1 **)0x0);
  local_744 = (undefined1 **)((undefined1 **)0x0);
  local_740 = 0;
  FUN_00133110((int *)((int *)local_f68),(undefined4 *******)((undefined4 *******)&local_128));
  FUN_00134d78((int *)((int *)&local_748),(undefined4 *)(local_f68));
  if (local_f68[0] != (void *)0x0) {
    operator_delete(local_f68[0]);
  }
  opencv_2829f4((undefined4 *)(&local_4a8),(undefined4)(&local_2e8));
  local_584 = 0x8004000c;
  local_200 = 0;
  local_1f8 = 0;
  local_1f0 = 0;
  puStack_1ec = (undefined1 *)((undefined1 *)0x0);
  local_57c = 0;
  local_578 = 0;
  local_208 = (undefined1 **)((undefined1 **)0x0);
  puStack_204 = (undefined1 *)((undefined1 *)0x406fe000);
  local_588 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_580 = (undefined1 ***)(&local_748);
  puVar4 = (undefined4 *)(opencv_282bf4());
  local_908 = (int *)((int *)0x0);
  local_904 = 0;
  opencv_35b1b0((undefined4)((int)extraout_d0_06),(undefined4)((int)((ulonglong)extraout_d0_06 >> 0x20)),(undefined4)((int)extraout_d1_06),
                (undefined4)((int)((ulonglong)extraout_d1_06 >> 0x20)),(undefined4)(extraout_s4_06),(undefined4)(extraout_s5_06),
                (undefined4)(extraout_s6_06),(undefined4)(extraout_s7_06),(undefined4 *)(&local_4a8),(int *)((int *)&local_588),(void **)((void **)0x0),
                (undefined8 *)((undefined8 *)&local_208),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),(int)(0x7fffffff),(undefined4 *)(&local_908));
  ppuVar26 = (undefined1 **)(local_744);
  ppuVar42 = (undefined1 **)(local_748);
  if (local_748 != local_744) {
    do {
      if (*ppuVar42 != (undefined1 *)0x0) {
        operator_delete(*ppuVar42);
      }
      ppuVar42 = (undefined1 **)(ppuVar42 + 3);
    } while (ppuVar26 != ppuVar42);
    ppuVar26 = (undefined1 **)(local_748);
  }
  if (ppuVar26 != (undefined1 **)0x0) {
    operator_delete(ppuVar26);
  }
  if (local_118._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_118._4_4_);
      iVar68 = *local_118._4_4_;
      bVar72 = (bool)hasExclusiveAccess(local_118._4_4_);
    } while (!bVar72);
    *local_118._4_4_ = iVar68 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar68 == 1) {
      opencv_28289c((int)((int)&local_128));
    }
  }
  iVar68 = 0;
  local_108 = 0;
  local_110 = 0;
  if (0 < (int)local_128._4_4_) {
    puVar4 = (undefined4 *)((undefined4 *)((int)local_100 + -4));
    do {
      puVar4 = (undefined4 *)(puVar4 + 1);
      *puVar4 = 0;
      iVar68 = iVar68 + 1;
    } while (iVar68 < (int)local_128._4_4_);
  }
  local_118 = 0;
  if (local_fc != local_f8) {
    opencv_27f94c((int)((int)local_fc));
  }
  if (local_828 != (void *)0x0) {
    operator_delete(local_828);
  }
  local_10d4 = local_10d4 + 0xc;
  if (iVar53 == local_10d4) goto LAB_00138f98;
  goto LAB_00138018;
LAB_0013a482:
  piVar8 = (int *)(piVar44 + 4);
  if (piVar39 == piVar8) goto code_r0x0013a48a;
  if (piVar44[4] == iVar68) goto joined_r0x0013a668;
  if (piVar44[5] == iVar68) {
    piVar8 = (int *)(piVar44 + 5);
    goto joined_r0x0013a668;
  }
  if (piVar44[6] == iVar68) {
    piVar8 = (int *)(piVar44 + 6);
    goto joined_r0x0013a668;
  }
  if (piVar44[7] == iVar68) {
    piVar8 = (int *)(piVar44 + 7);
    goto joined_r0x0013a668;
  }
  piVar44 = (int *)(piVar8);
  goto LAB_0013a482;
code_r0x0013a48a:
  iVar22 = (int)piVar62 - (int)piVar8;
LAB_0013a48e:
  iVar22 = iVar22 >> 2;
  if (iVar22 == 2) {
LAB_0013a61e:
    if (*piVar8 != iVar68) {
      piVar8 = (int *)(piVar8 + 1);
LAB_0013a626:
      if (*piVar8 != iVar68) goto LAB_0013a4a0;
    }
joined_r0x0013a668:
    if (piVar62 == piVar8) goto LAB_0013a4a0;
  }
  else {
    if (iVar22 == 3) {
      if (*piVar8 != iVar68) {
        piVar8 = (int *)(piVar8 + 1);
        goto LAB_0013a61e;
      }
      goto joined_r0x0013a668;
    }
    if (iVar22 == 1) goto LAB_0013a626;
LAB_0013a4a0:
    bVar72 = FUN_00135348((int *)((int *)((int)local_ebc + local_111c)),(int *)((int *)(local_ebc + iVar68 * 3)));
    if (bVar72) {
      piVar8 = (int *)((int *)(local_ed0 + local_111c));
      piVar62 = (int *)((int *)piVar8[1]);
      if (piVar62 != (int *)piVar8[2]) {
        iVar68 = *piVar7;
        if (piVar62 != (int *)0x0) {
          *piVar62 = iVar68;
          iVar68 = *piVar7;
        }
        piVar8[1] = (int)(piVar62 + 1);
        goto LAB_0013a4c0;
      }
      FUN_00033a18((int *)(piVar8),(undefined4 *)(piVar7));
    }
    iVar68 = *piVar7;
  }
LAB_0013a4c0:
  iVar57 = local_ed0 + iVar68 * 0xc;
  piVar62 = (int *)(*(int **)(local_ed0 + iVar68 * 0xc));
  piVar44 = (int *)(*(int **)(iVar57 + 4));
  iVar22 = (int)piVar44 - (int)piVar62;
  piVar8 = (int *)(piVar62);
  if (iVar22 >> 4 < 1) {
LAB_0013a546:
    iVar22 = iVar22 >> 2;
    if (iVar22 == 2) {
LAB_0013a602:
      piVar62 = (int *)(piVar8);
      if (iVar53 == *piVar8) goto LAB_0013a582;
      piVar8 = (int *)(piVar8 + 1);
    }
    else {
      if (iVar22 == 3) {
        piVar62 = (int *)(piVar8);
        if (iVar53 == *piVar8) goto LAB_0013a582;
        piVar8 = (int *)(piVar8 + 1);
        goto LAB_0013a602;
      }
      if (iVar22 != 1) goto LAB_0013a556;
    }
    piVar62 = (int *)(piVar8);
    if (iVar53 != *piVar8) goto LAB_0013a556;
  }
  else if (iVar53 != *piVar62) {
    if (iVar53 == piVar62[1]) {
      piVar62 = (int *)(piVar62 + 1);
    }
    else if (iVar53 == piVar62[2]) {
      piVar62 = (int *)(piVar62 + 2);
    }
    else {
      if (iVar53 != piVar62[3]) {
        piVar8 = (int *)(piVar62 + (iVar22 >> 4) * 4);
        piVar39 = (int *)(piVar62);
        while (piVar62 = (int *)(piVar39 + 4), piVar62 != piVar8) {
          if (iVar53 == piVar39[4]) goto LAB_0013a582;
          if (iVar53 == piVar39[5]) {
            piVar62 = (int *)(piVar39 + 5);
            goto LAB_0013a582;
          }
          if (iVar53 == piVar39[6]) {
            piVar62 = (int *)(piVar39 + 6);
            goto LAB_0013a582;
          }
          if (iVar53 == piVar39[7]) {
            piVar62 = (int *)(piVar39 + 7);
            goto LAB_0013a582;
          }
          piVar39 = (int *)(piVar62);
        }
        iVar22 = (int)piVar44 - (int)piVar8;
        goto LAB_0013a546;
      }
      piVar62 = (int *)(piVar62 + 3);
    }
  }
LAB_0013a582:
  if (piVar44 != piVar62) {
    piVar8 = (int *)(piVar62 + 1);
    if ((piVar44 != piVar8) && ((uint)((int)piVar44 - (int)piVar8) >> 2 != 0)) {
      memmove(piVar62,piVar8,(int)piVar44 - (int)piVar8);
      piVar44 = (int *)(*(int **)(iVar57 + 4));
    }
    *(int **)(iVar57 + 4) = (int *)(piVar44 + -1);
  }
LAB_0013a556:
  piVar8 = (int *)(piVar7 + 1);
  iVar22 = local_ed0 + iVar3;
  piVar62 = (int *)(*(int **)(iVar22 + 4));
  iVar68 = iVar22;
  if ((piVar8 != piVar62) && ((uint)((int)piVar62 - (int)piVar8) >> 2 != 0)) {
    memmove(piVar7,piVar8,(int)piVar62 - (int)piVar8);
    piVar62 = (int *)(*(int **)(iVar22 + 4));
    iVar68 = local_ed0 + iVar3;
  }
  *(int **)(iVar22 + 4) = (int *)(piVar62 + -1);
  iVar22 = local_ed0;
  goto LAB_0013a1b0;
  while( true ) {
    bVar72 = iVar29 <= iVar53;
    pcVar66 = (char *)(pcVar66 + -1);
    iVar29 = iVar29 + -1;
    if (bVar72) break;
LAB_0013b488:
    if ((*pcVar66 == '\0') && (pcVar66[-1] != '\0')) {
      bVar72 = SBORROW4(iVar29,-1);
      iVar68 = iVar29 + 1;
      if (iVar29 != -1) {
        bVar72 = SBORROW4(iVar53,iVar29);
        iVar68 = iVar53 - iVar29;
      }
      if (iVar68 < 0 != bVar72) {
        if (iVar53 <= iVar29) {
          iVar31 = iVar53 << 2;
          goto LAB_0013b4ba;
        }
      }
      break;
    }
  }
LAB_0013b46e:
  iVar3 = iVar3 + 1;
  if (iVar31 <= iVar3) goto LAB_0013b510;
  goto LAB_0013b43a;
LAB_0013b4ba:
  if (cVar67 != -1) {
    local_1050 = *(int *)(*local_c24 * iVar3 + local_c40 + iVar31);
    iVar22 = (int)local_118;
    if (local_1050 != 0) {
      piVar7 = (int *)(FUN_00108164((int *)(local_fd4),(int *)(local_fd0),(int *)(&local_1050)));
      if (local_fd0 != piVar7) goto LAB_0013b4e0;
      iVar22 = (int)local_118;
    }
    *(undefined1 *)(*local_fc * iVar3 + iVar22 + iVar53) = 0xff;
  }
LAB_0013b4e0:
  iVar53 = iVar53 + 1;
  iVar31 = iVar31 + 4;
  if (iVar29 < iVar53) goto LAB_0013b598;
  cVar67 = *(char *)(*local_fc * iVar3 + (int)local_118 + iVar53);
  goto LAB_0013b4ba;
LAB_0013b598:
  iVar22 = local_120._4_4_;
  iVar31 = (int)local_120;
  goto LAB_0013b46e;
  while( true ) {
    iVar57 = iVar57 - iVar68;
    bVar72 = iVar31 <= iVar53;
    iVar31 = iVar31 + -1;
    if (bVar72) break;
LAB_0013b5c6:
    if ((*(char *)(iVar68 * iVar29 + iVar3 + (int)local_118 + iVar57) == '\0') &&
       (*(char *)((int)local_118 + (iVar68 * iVar29 - iVar68) + iVar3 + iVar57) != '\0')) {
      bVar72 = SBORROW4(iVar31,-1);
      iVar29 = iVar31 + 1;
      if (iVar31 != -1) {
        bVar72 = SBORROW4(iVar53,iVar31);
        iVar29 = iVar53 - iVar31;
      }
      if ((iVar29 < 0 != bVar72) && (iVar53 <= iVar31)) {
        goto LAB_0013b606;
      }
      break;
    }
  }
LAB_0013b564:
  iVar3 = iVar3 + 1;
  if (iVar22 <= iVar3) goto LAB_0013b65c;
  iVar31 = (int)local_120;
  goto LAB_0013b526;
LAB_0013b606:
  if (cVar67 != -1) {
    local_104c = *(int *)(*local_c24 * iVar53 + local_c40 + iVar3 * 4);
    if (local_104c != 0) {
      piVar7 = (int *)(FUN_00108164((int *)(local_fd4),(int *)(local_fd0),(int *)(&local_104c)));
      if (local_fd0 != piVar7) goto LAB_0013b630;
      pcVar38 = (char *)((char *)((int)local_118 + iVar3));
    }
    pcVar38[*local_fc * iVar53] = -1;
  }
LAB_0013b630:
  iVar53 = iVar53 + 1;
  if (iVar31 < iVar53) goto LAB_0013b76c;
  pcVar38 = (char *)((char *)((int)local_118 + iVar3));
  cVar67 = pcVar38[*local_fc * iVar53];
  goto LAB_0013b606;
LAB_0013b76c:
  iVar22 = local_120._4_4_;
  goto LAB_0013b564;
LAB_0013b80c:
  if (local_1f8._4_4_ == 0) {
    pvVar9 = (void *)((_Rb_tree_node_base *)local_200);
  }
  else {
    p_Var14 = (_Rb_tree_node_base *)(local_200._4_4_);
    if (local_200._4_4_ == p_Var56) {
      piVar7 = (int *)((int *)0x0);
    }
    else {
      uVar63 = 0;
      p_Var37 = (_Rb_tree_node_base *)(local_200._4_4_);
      do {
        p_Var37 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var37));
        uVar63 = uVar63 + 1;
      } while (p_Var37 != p_Var56);
      if (0x1fffffff < uVar63) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      piVar7 = (int *)(operator_new(uVar63 * 8));
      piVar8 = (int *)(piVar7);
      do {
        if (piVar8 != (int *)0x0) {
          iVar22 = *(int *)(p_Var14 + 0x14);
          *piVar8 = *(int *)(p_Var14 + 0x10);
          piVar8[1] = iVar22;
        }
        p_Var14 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var14));
        piVar8 = (int *)(piVar8 + 2);
      } while (p_Var14 != p_Var56);
      if (piVar8 != piVar7) {
        FUN_00132af8((undefined4 *)(piVar7),(undefined4 *)(piVar8),(int)((0x1f - LZCOUNT((int)piVar8 - (int)piVar7 >> 3)) * 2),(undefined4)(0));
        if ((int)piVar8 - (int)piVar7 < 0x88) {
          FUN_001326e0((undefined4 *)(piVar7),(undefined4 *)(piVar8));
        }
        else {
          piVar62 = (int *)(piVar7 + 0x20);
          FUN_001326e0((undefined4 *)(piVar7),(undefined4 *)(piVar62));
          if (piVar8 != piVar62) {
            piVar44 = (int *)(piVar7 + 0x1e);
            do {
              fVar78 = BITCAST(float, piVar44[3]);
              fVar95 = BITCAST(float, piVar44[1]);
              iVar22 = piVar44[2];
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar78 <= fVar95) {
                piVar39 = (int *)(piVar62);
              }
              else {
                piVar2 = (int *)(piVar44);
                do {
                  piVar39 = (int *)(piVar2);
                  piVar39[3] = BITCAST(int, fVar95);
                  piVar39[2] = *piVar39;
                  fVar95 = BITCAST(float, piVar39[-1]);
                  uVar63 = in_fpscr & 0xfffffff | (uint)(fVar78 < fVar95) << 0x1f |
                           (uint)(fVar78 == fVar95) << 0x1e;
                  in_fpscr = uVar63 | (uint)(NAN(fVar78) || NAN(fVar95)) << 0x1c;
                  bVar1 = (byte)(uVar63 >> 0x18);
                  piVar2 = (int *)(piVar39 + -2);
                } while (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
              }
              piVar62 = (int *)(piVar62 + 2);
              *piVar39 = iVar22;
              piVar39[1] = BITCAST(int, fVar78);
              piVar44 = (int *)(piVar44 + 2);
            } while (piVar8 != piVar62);
          }
        }
      }
    }
    iVar3 = *piVar7;
    iVar22 = *param_2;
    piVar62 = (int *)((int *)(iVar22 + iVar3 * 0xc));
    piVar8 = (int *)((int *)(iVar22 + (int)local_748 * 0xc));
    if ((*(int *)(iVar22 + iVar3 * 0xc) != piVar62[1]) ||
       (iVar53 = *(int *)(iVar22 + (int)local_748 * 0xc), iVar53 != piVar8[1])) {
      local_f08 = (undefined1 **)((undefined1 **)0x0);
      local_f04 = 0;
      local_f00 = 0;
      local_4a8 = (undefined1 **)((undefined1 **)local_c28[1]);
      local_4a4 = (undefined4 *)((undefined4 *)*local_c28);
      opencv_2a365c((undefined4 *)((undefined4 *)&local_128),(undefined4 *)(&local_4a8),(undefined4)(0));
      FUN_0012ab50((undefined4 *)(appppppuStack_be0),(undefined4 *)((undefined4 *)&local_128),(undefined4)(extraout_r2_16),(undefined4)(appppppuStack_be0));
      FUN_00069330((int)((int)&local_128));
      FUN_00133d08((undefined4 *)(&local_f08),(int *)(piVar62));
      FUN_00133d08((undefined4 *)(&local_f08),(int *)(piVar8));
      opencv_2829f4((undefined4 *)(&local_4a8),(undefined4)(appppppuStack_be0));
      local_120 = 0;
      local_118 = 0;
      local_110 = 0;
      local_57c = 0;
      local_578 = 0;
      local_128 = 0x406fe00000000000;
      local_584 = 0x8004000c;
      local_588 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_580 = (undefined1 ***)(&local_f08);
      puVar4 = (undefined4 *)(opencv_282bf4());
      local_668 = (undefined1 **)((undefined1 **)0x0);
      local_664 = (undefined1 **)((undefined1 **)0x0);
      opencv_35b1b0((undefined4)((int)extraout_d0_12),(undefined4)((int)((ulonglong)extraout_d0_12 >> 0x20)),(undefined4)((int)extraout_d1_12)
                    ,(undefined4)((int)((ulonglong)extraout_d1_12 >> 0x20)),(undefined4)(extraout_s4_12),(undefined4)(extraout_s5_12),
                    (undefined4)(extraout_s6_12),(undefined4)(extraout_s7_12),(undefined4 *)(&local_4a8),(int *)((int *)&local_588),(void **)((void **)0x0),
                    (undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),(int)(0x7fffffff),(undefined4 *)(&local_668));
      opencv_2829f4((undefined4 *)(&local_4a8),(undefined4)(appppppuStack_be0));
      local_120 = 0;
      local_57c = 0;
      local_118 = 0;
      local_110 = 0;
      local_578 = 0;
      local_128 = 0x406fe00000000000;
      local_584 = -0x7ffbfff4;
      local_588 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_580 = (undefined1 ***)(&local_f08);
      puVar4 = (undefined4 *)(opencv_282bf4());
      local_668 = (undefined1 **)((undefined1 **)0x0);
      local_664 = (undefined1 **)((undefined1 **)0x0);
      opencv_35b1b0((undefined4)((int)extraout_d0_13),(undefined4)((int)((ulonglong)extraout_d0_13 >> 0x20)),(undefined4)((int)extraout_d1_13)
                    ,(undefined4)((int)((ulonglong)extraout_d1_13 >> 0x20)),(undefined4)(extraout_s4_13),(undefined4)(extraout_s5_13),
                    (undefined4)(extraout_s6_13),(undefined4)(extraout_s7_13),(undefined4 *)(&local_4a8),(int *)((int *)&local_588),(void **)((void **)0x1),
                    (undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar4),(int)(0x7fffffff),(undefined4 *)(&local_668));
      local_128 = CONCAT44(local_f04,local_f08);
      local_f08 = (undefined1 **)((undefined1 **)0x0);
      local_120 = CONCAT44(local_120._4_4_,local_f00);
      local_f04 = 0;
      local_f00 = 0;
      FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
      pvVar9 = (void *)(*(void **)(iVar22 + iVar3 * 0xc));
      *(undefined4 *)(iVar22 + iVar3 * 0xc) = 0;
      piVar62[1] = 0;
      piVar62[2] = 0;
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      FUN_00133110((int *)((int *)&local_efc),(undefined4 *******)(appppppuStack_be0));
      pvVar9 = (void *)(*(void **)(iVar22 + iVar3 * 0xc));
      *(undefined4 *)(iVar22 + iVar3 * 0xc) = 0;
      piVar62[1] = 0;
      piVar62[2] = 0;
      *(void **)(iVar22 + iVar3 * 0xc) = (void *)(local_efc);
      local_efc = (void *)((void *)0x0);
      piVar62[1] = local_ef8;
      local_ef8 = 0;
      piVar62[2] = local_ef4;
      local_ef4 = 0;
      if ((pvVar9 != (void *)0x0) && (operator_delete(pvVar9), local_efc != (void *)0x0)) {
        operator_delete(local_efc);
      }
      FUN_00050150((int)((int)appppppuStack_be0));
      FUN_00051af0((undefined4 *)(&local_f08));
      piVar8 = (int *)((int *)(*param_2 + (int)local_748 * 0xc));
      iVar53 = *(int *)(*param_2 + (int)local_748 * 0xc);
    }
    iVar22 = (int)local_748 * 2;
    iVar3 = 0;
    piVar8[1] = iVar53;
    while( true ) {
      iVar53 = *(int *)(*(int *)(local_ed0 + (iVar22 + (int)local_748) * 4) + iVar3);
      iVar22 = iVar53 * 0xc;
      piVar8 = (int *)(FUN_00108164((int *)(*(int **)(local_ed0 + iVar53 * 0xc)),(int *)(*(int **)(local_ed0 + iVar22 + 4)),
                            (int *)((int *)&local_748)));
      iVar22 = local_ed0 + iVar22;
      if (piVar8 != *(int **)(iVar22 + 4)) {
        FUN_001095f0((int)(iVar22),(void *)(piVar8));
      }
      iVar3 = iVar3 + 4;
      if (iVar29 == iVar3) break;
      iVar22 = (int)local_748 << 1;
    }
    *(undefined4 *)(local_ed0 + (int)local_748 * 0xc + 4) =
         *(undefined4 *)(local_ed0 + (int)local_748 * 0xc);
    operator_delete(piVar7);
    pvVar9 = (void *)((_Rb_tree_node_base *)local_200);
  }
LAB_0013b818:
  FUN_00134f5c((undefined4)(&local_208),(void *)(pvVar9));
LAB_0013b822:
  iVar22 = (int)local_748 + 1;
  if (iVar31 <= iVar22) goto LAB_0013b834;
  goto LAB_0013ad36;
}

