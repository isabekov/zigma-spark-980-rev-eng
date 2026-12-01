// rea decompile_all
// name: FUN_00135f78
// address: 0x135f78
// body: available
// range: 0x135f78-0x136757 inclusive
// range: 0x1367ae-0x1367c7 inclusive
// range: 0x1367e8-0x1367ff inclusive
// range: 0x13682c-0x136833 inclusive
// range: 0x13684c-0x136d0f inclusive
// range: 0x136d18-0x136d9f inclusive
// range: 0x136da8-0x136dad inclusive
// range: 0x136dd4-0x136f07 inclusive
// range: 0x136f20-0x13702b inclusive
// range: 0x13704e-0x1371f7 inclusive
// range: 0x137218-0x13735d inclusive
// range: 0x137364-0x137725 inclusive
// range: 0x137754-0x137ff3 inclusive
// range: 0x138018-0x13817b inclusive
// range: 0x138186-0x13820f inclusive
// range: 0x13822a-0x1382f7 inclusive
// range: 0x138312-0x138329 inclusive
// range: 0x138350-0x138353 inclusive
// range: 0x138378-0x1384e1 inclusive
// range: 0x138502-0x138f93 inclusive
// range: 0x138f98-0x138ffd inclusive
// range: 0x13904c-0x139061 inclusive
// range: 0x139064-0x13923d inclusive
// range: 0x139254-0x1396f9 inclusive
// range: 0x13970c-0x139877 inclusive
// range: 0x1398b0-0x139b7b inclusive
// range: 0x139b94-0x13a509 inclusive
// range: 0x13a51c-0x13a675 inclusive
// range: 0x13a688-0x13a7c3 inclusive
// range: 0x13a7e6-0x13a9cb inclusive
// range: 0x13a9da-0x13aa51 inclusive
// range: 0x13aa5c-0x13aa61 inclusive
// range: 0x13aa80-0x13ab0d inclusive
// range: 0x13ab18-0x13ab1f inclusive
// range: 0x13ab3a-0x13abdd inclusive
// range: 0x13abf2-0x13ae15 inclusive
// range: 0x13ae3c-0x13b34b inclusive
// range: 0x13b350-0x13b77b inclusive
// range: 0x13b780-0x13b7a5 inclusive
// range: 0x13b7b0-0x13b913 inclusive
// range: 0x13b926-0x13b931 inclusive
// range: 0x13b940-0x13bcb1 inclusive
// range: 0x13bcd6-0x13bcdb inclusive
// range: 0x13bce8-0x13c0b9 inclusive
// range: 0x13c0ce-0x13c0ed inclusive
// range: 0x13c0f8-0x13c1b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1382ee to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138350 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1398b0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13aa48 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13b350 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13be54 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001372b2) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00136bf6 */
/* WARNING: Removing unreachable block (ram,0x001392be) */
/* WARNING: Removing unreachable block (ram,0x0013a3f2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00135f78(uint *param_1,uint *param_2,int **param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  _Rb_tree_node_base *p_Var6;
  ostream *poVar7;
  undefined4 extraout_r0;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined *puVar8;
  float *pfVar9;
  uint *puVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  undefined4 uVar14;
  undefined **ppuVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  float *pfVar22;
  int **ppiVar23;
  undefined4 *puVar24;
  _Rb_tree_node_base *p_Var25;
  char *pcVar26;
  undefined4 uVar27;
  uint uVar28;
  uint uVar29;
  int *piVar30;
  undefined1 *puVar31;
  int *piVar32;
  undefined4 *puVar33;
  float *pfVar34;
  _Rb_tree_node_base *p_Var35;
  _Rb_tree_node_base *p_Var36;
  int *piVar37;
  int iVar38;
  uint uVar39;
  float fVar40;
  int **ppiVar41;
  int **ppiVar42;
  undefined4 *puVar43;
  void *pvVar44;
  int iVar45;
  void *pvVar46;
  float fVar47;
  int *piVar48;
  undefined4 *puVar49;
  float *pfVar50;
  void *pvVar51;
  int **ppiVar52;
  int *piVar53;
  _Rb_tree_node_base *p_Var54;
  int iVar55;
  float *pfVar56;
  uint uVar57;
  int iVar58;
  uint uVar59;
  float *pfVar60;
  uint uVar61;
  float *pfVar62;
  int *piVar63;
  char *pcVar64;
  char cVar65;
  int iVar66;
  float *pfVar67;
  uint *puVar68;
  undefined1 uVar69;
  bool bVar70;
  bool bVar71;
  uint in_fpscr;
  double in_d0;
  double dVar72;
  float fVar73;
  float fVar74;
  float extraout_s9;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s9_02;
  float extraout_s9_03;
  float extraout_s9_04;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s10_01;
  float extraout_s10_02;
  float extraout_s10_03;
  float extraout_s10_04;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  double dVar83;
  float fVar84;
  undefined8 uVar85;
  undefined4 local_1158;
  int **local_1154;
  int **local_1150;
  undefined4 local_114c;
  int **local_1148;
  undefined8 local_1140;
  int **local_1138;
  float *local_1134;
  int **local_1130;
  undefined8 *local_112c;
  undefined8 local_1128;
  int **local_1120;
  int **local_111c;
  int **local_1118;
  int **local_1114;
  int *local_1110;
  float *local_110c;
  int **local_1108;
  undefined *local_1104;
  int **local_1100;
  float *local_10fc;
  int **local_10f8;
  float *local_10f4;
  undefined **local_10f0;
  undefined **local_10ec;
  undefined **local_10e8;
  undefined1 *local_10e4;
  int *local_10e0;
  int *local_10dc;
  undefined4 *local_10d8;
  float *local_10d4;
  undefined4 *local_10d0;
  int *local_10cc;
  undefined1 *local_10c8;
  int *local_10c4;
  int *local_10c0;
  int *local_10bc;
  uint *local_10b8;
  int *local_10b4;
  undefined *local_10b0;
  int *local_10ac;
  undefined1 *local_10a8;
  float *local_10a4;
  int local_10a0;
  int *local_109c;
  undefined8 *local_1098;
  int *local_1094;
  undefined4 *local_1090;
  int *local_108c;
  int *local_1088;
  int *local_1084;
  float *local_1080;
  uint *local_107c;
  undefined **local_1078;
  int *local_1074;
  undefined1 *local_1070;
  int local_106c;
  uint *local_1068;
  int local_1064;
  int local_1060;
  int **local_105c;
  int **local_1058;
  int *local_1054;
  int local_1050;
  float local_104c;
  undefined1 auStack_1048 [8];
  float local_1040;
  float local_103c;
  _Rb_tree_node_base *local_1038;
  _Rb_tree_node_base *local_1034;
  _Rb_tree_node_base *local_1030;
  _Rb_tree_node_base *local_102c;
  int local_1028 [12];
  float local_ff8 [3];
  int local_fec [12];
  undefined4 local_fbc;
  undefined4 local_fb8;
  undefined4 local_fb4;
  int local_fb0 [6];
  float local_f98;
  float local_f94;
  float local_f90;
  void *local_f8c;
  void *local_f88;
  int local_f84;
  float local_f80;
  float local_f7c;
  float local_f78;
  void *local_f74;
  void *local_f70;
  int local_f6c;
  void *local_f68 [3];
  float local_f5c;
  int local_f58;
  undefined4 local_f54;
  void *local_f50 [3];
  void *local_f44;
  void *local_f40;
  int local_f3c;
  void *local_f38;
  void *local_f34;
  int local_f30;
  int local_f2c [3];
  void *local_f20;
  int local_f1c;
  int local_f18;
  void *local_f14;
  int local_f10;
  int local_f0c;
  int local_f08;
  undefined4 local_f04;
  undefined *local_f00;
  void *local_efc;
  float local_ef8;
  float local_ef4;
  int local_ef0;
  int local_eec;
  int local_ee8;
  int local_ee4;
  int local_ee0;
  int local_edc;
  int local_ed8;
  int local_ed4;
  float local_ed0;
  int local_ecc;
  undefined4 local_ec8;
  undefined *local_ebc;
  undefined4 local_eb8;
  int local_eb4;
  undefined4 local_eb0;
  undefined4 local_eac;
  undefined *local_ea8;
  undefined4 local_ea4;
  int local_ea0;
  undefined4 local_e9c;
  undefined4 local_e98;
  undefined *local_e94;
  undefined4 local_e90;
  int local_e8c;
  undefined4 local_e88;
  undefined4 local_e84;
  undefined *local_e80;
  int **local_e7c;
  int local_e78;
  undefined4 local_e74;
  undefined4 local_e70;
  undefined *local_e6c;
  int **local_e68;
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
  undefined4 local_dc8;
  undefined4 local_dc4;
  undefined4 local_dc0;
  undefined4 local_dbc;
  undefined4 local_db8;
  undefined4 local_db4;
  undefined8 local_db0;
  undefined4 local_da8;
  undefined4 uStack_da4;
  uint local_da0 [14];
  undefined1 auStack_d68 [56];
  undefined1 auStack_d30 [56];
  undefined1 auStack_cf8 [56];
  undefined4 local_cc0;
  undefined4 local_cbc;
  undefined4 local_cb8;
  undefined4 local_cb4;
  undefined4 local_cb0;
  undefined4 local_cac;
  undefined4 local_ca8;
  undefined4 local_ca4;
  undefined4 local_ca0;
  undefined4 local_c9c;
  undefined4 *local_c98;
  undefined4 *local_c94;
  undefined4 local_c90;
  undefined4 local_c8c;
  uint local_c88 [14];
  undefined1 auStack_c50 [8];
  uint local_c48;
  uint local_c44;
  int **local_c40;
  float *local_c28;
  int *local_c24;
  int *apiStack_c18 [2];
  int local_c10;
  int local_c0c;
  int local_c08;
  int *local_bec;
  undefined1 auStack_be0 [56];
  undefined1 auStack_ba8 [224];
  int local_ac8 [56];
  int local_9e8 [56];
  int *local_908;
  undefined4 local_904;
  int *local_828;
  int **local_824;
  int **local_820;
  int *local_748;
  undefined4 local_744;
  int *local_668;
  undefined4 local_664;
  undefined4 local_660;
  int *local_588;
  undefined4 local_584;
  int *local_4a8 [56];
  int *local_3c8 [56];
  float local_2e8 [56];
  int *local_208;
  undefined1 *puStack_204;
  undefined4 local_200;
  undefined1 *puStack_1fc;
  undefined4 local_1f8;
  undefined1 *puStack_1f4;
  undefined4 local_1f0;
  undefined1 *puStack_1ec;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined8 *local_100;
  int *local_fc;
  int local_f8 [45];
  
  local_10d8 = &local_dc8;
  local_dc8 = 0;
  local_dc4 = 0;
  local_dc0 = 0;
  local_dbc = 0;
  local_db8 = 0;
  local_db4 = 0;
  local_10ec = &__DT_PLTGOT;
  local_1130 = param_3;
  local_10b8 = param_2;
  uVar85 = FUN_0004be44();
  local_db0 = __aeabi_uldivmod((int)uVar85,(int)((ulonglong)uVar85 >> 0x20),1000,0);
  uVar28 = param_1[2];
  local_da8 = 0;
  uStack_da4 = 0;
  if (2 < (int)uVar28) {
    uVar57 = param_1[3];
    iVar21 = 2;
    do {
      if (2 < (int)uVar57) {
        local_1134 = (float *)(iVar21 - 1);
        local_1128 = CONCAT44(local_1128._4_4_,iVar21 + -2);
        iVar13 = 2;
        do {
          while( true ) {
            iVar3 = iVar13 + -1;
            uVar28 = param_1[4];
            iVar12 = *(int *)param_1[0xb];
            local_1138 = (int **)((int)local_1134 * iVar12);
            if (*(char *)((int)local_1138 + uVar28 + iVar3) == '\0') break;
            iVar45 = uVar28 + iVar13 + -2;
            local_112c = (undefined8 *)(iVar3 + uVar28);
            iVar66 = iVar12 * (iVar21 + -2);
            local_1120 = (int **)(uVar28 + iVar13);
            if (*(char *)(iVar45 + iVar66) == '\0') {
              uVar61 = 1;
              uVar20 = 2;
            }
            else {
              uVar61 = 2;
              uVar20 = 3;
            }
            if (*(char *)((int)local_112c + iVar66) == '\0') {
              uVar20 = uVar61;
            }
            if (*(char *)((int)local_1120 + iVar66) != '\0') {
              uVar20 = uVar20 + 1;
            }
            if (*(char *)((int)local_1138 + iVar13 + -2 + uVar28) != '\0') {
              uVar20 = uVar20 + 1;
            }
            if (*(char *)((int)local_1138 + iVar13 + uVar28) != '\0') {
              uVar20 = uVar20 + 1;
            }
            iVar12 = iVar21 * iVar12;
            if (*(char *)(iVar45 + iVar12) != '\0') {
              uVar20 = uVar20 + 1;
            }
            if (*(char *)((int)local_112c + iVar12) != '\0') {
              uVar20 = uVar20 + 1;
            }
            if (*(char *)((int)local_1120 + iVar12) != '\0') {
              uVar20 = uVar20 + 1;
            }
            if (uVar20 < 5) {
              *(undefined1 *)((int)local_1138 + uVar28 + iVar3) = 0;
              uVar57 = param_1[3];
            }
            bVar70 = (int)(uVar57 - 1) <= iVar13;
            iVar13 = iVar13 + 1;
            if (bVar70) goto LAB_001360aa;
          }
          bVar70 = iVar13 < (int)(uVar57 - 1);
          iVar13 = iVar13 + 1;
        } while (bVar70);
LAB_001360aa:
        uVar28 = param_1[2];
      }
      local_1140 = CONCAT44(local_1140._4_4_,iVar21);
      bVar70 = iVar21 < (int)(uVar28 - 1);
      iVar21 = iVar21 + 1;
    } while (bVar70);
  }
  local_1068 = local_da0;
  FUN_000ad5cc(local_1068,param_1);
  local_128 = CONCAT44(*(undefined4 *)param_1[10],((undefined4 *)param_1[10])[1]);
  local_112c = &local_128;
  local_110c = local_2e8;
  FUN_002a365c(local_2e8,&local_128,*param_1 & 0xfff);
  local_10c8 = auStack_d68;
  FUN_0012ab50(local_10c8,local_2e8);
  FUN_00069330(local_2e8);
  local_128 = CONCAT44(*(undefined4 *)param_1[10],((undefined4 *)param_1[10])[1]);
  local_1100 = local_3c8;
  FUN_002a365c(local_3c8,&local_128,*param_1 & 0xfff);
  local_10a8 = auStack_d30;
  FUN_0012ab50(local_10a8,local_3c8);
  FUN_00069330(local_3c8);
  pvVar46 = (void *)param_1[6];
  uVar28 = param_1[7] - (int)pvVar46;
  if (uVar28 == 0) {
    pvVar44 = (void *)0x0;
  }
  else {
    pvVar44 = operator_new(uVar28);
    if (uVar28 != 0) {
      memmove(pvVar44,pvVar46,uVar28);
    }
  }
  local_1150 = (int **)0x1;
  local_1158 = 1;
  local_1154 = (int **)0x0;
  FUN_00096e84(pvVar44,param_1[3],param_1[2],1);
  uVar28 = param_1[2];
  if ((int)uVar28 < 1) {
    if (pvVar44 != (void *)0x0) goto LAB_001361c0;
  }
  else {
    uVar57 = param_1[3];
    iVar21 = 0;
    do {
      if (0 < (int)uVar57) {
        iVar13 = 0;
        do {
          if (*(char *)((int)pvVar44 + iVar13 + iVar21 * uVar57) == '\x01') {
            *(undefined1 *)
             (**(int **)(local_10c8 + 0x2c) * iVar21 + *(int *)(local_10c8 + 0x10) + iVar13) = 1;
            uVar57 = param_1[3];
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)uVar57);
        uVar28 = param_1[2];
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < (int)uVar28);
    if (pvVar44 != (void *)0x0) {
LAB_001361c0:
      operator_delete(pvVar44);
      uVar28 = param_1[2];
    }
    if (0 < (int)uVar28) {
      uVar57 = param_1[3];
      iVar21 = 0;
      do {
        if (0 < (int)uVar57) {
          iVar13 = 0;
          do {
            iVar3 = *(int *)param_1[0xb] * iVar21 + iVar13;
            if ((*(char *)(param_1[4] + iVar3) == '\0') &&
               (*(char *)(**(int **)(local_10c8 + 0x2c) * iVar21 + *(int *)(local_10c8 + 0x10) +
                         iVar13) == '\0')) {
              *(undefined1 *)(param_1[4] + iVar3) = 0xff;
              *(undefined1 *)
               (**(int **)(local_10a8 + 0x2c) * iVar21 + *(int *)(local_10a8 + 0x10) + iVar13) =
                   0xff;
              uVar57 = param_1[3];
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)uVar57);
          uVar28 = param_1[2];
        }
        iVar21 = iVar21 + 1;
      } while (iVar21 < (int)uVar28);
    }
  }
  FUN_0028297c(local_110c,param_1);
  ppiVar42 = local_1100;
  FUN_002829f4(local_1100,param_1);
  puVar1 = local_112c;
  local_1098 = &local_120;
  local_10c4 = local_f8;
  local_f8[1] = 0;
  local_f8[0] = 0;
  local_120 = 0;
  local_128 = 0x42ff0000;
  local_108 = 0;
  local_110 = 0;
  local_118 = 0;
  local_104 = 0;
  local_1118 = local_4a8;
  local_100 = local_1098;
  local_fc = local_10c4;
  FUN_0028297c(local_4a8,local_112c);
  local_588 = (int *)0xffffffff;
  local_584 = 0xffffffff;
  local_1120 = &local_208;
  memset(&local_208,0,0x20);
  local_1154 = (int **)0x0;
  local_1158 = 1;
  local_208 = (int *)0xffffffff;
  puStack_204 = &DAT_7fefffff;
  local_200 = 0xffffffff;
  puStack_1fc = &DAT_7fefffff;
  local_1f8 = 0xffffffff;
  puStack_1f4 = &DAT_7fefffff;
  local_1f0 = 0xffffffff;
  puStack_1ec = &DAT_7fefffff;
  local_1150 = &local_208;
  local_1108 = &local_588;
  FUN_0036aff4(local_110c,ppiVar42,local_4a8,&local_588);
  FUN_00050150(puVar1);
  FUN_0028297c(local_110c,param_1);
  FUN_002829f4(ppiVar42,param_1);
  local_100 = local_1098;
  local_fc = local_10c4;
  local_f8[1] = 0;
  local_f8[0] = 0;
  local_120 = 0;
  local_128 = 0x42ff0000;
  local_108 = 0;
  local_110 = 0;
  local_118 = 0;
  local_104 = 0;
  FUN_0028297c(local_4a8,puVar1);
  ppiVar41 = local_1108;
  *local_1108 = (int *)0xffffffff;
  ppiVar41[1] = (int *)0xffffffff;
  memset(&local_208,0,0x20);
  local_1154 = (int **)0x0;
  local_1158 = 1;
  local_208 = (int *)0xffffffff;
  puStack_204 = &DAT_7fefffff;
  local_200 = 0xffffffff;
  puStack_1fc = &DAT_7fefffff;
  local_1f8 = 0xffffffff;
  puStack_1f4 = &DAT_7fefffff;
  local_1f0 = 0xffffffff;
  puStack_1ec = &DAT_7fefffff;
  local_1150 = &local_208;
  FUN_0036b028(local_110c,ppiVar42,local_4a8,ppiVar41);
  FUN_00050150(puVar1);
  uVar28 = param_1[2];
  if (0 < (int)uVar28) {
    uVar57 = param_1[3];
    iVar21 = 0;
    do {
      if (0 < (int)uVar57) {
        iVar13 = 0;
        do {
          while (*(char *)(*(int *)param_1[0xb] * iVar21 + param_1[4] + iVar13) == '\0') {
            *(undefined1 *)
             (**(int **)(local_10c8 + 0x2c) * iVar21 + *(int *)(local_10c8 + 0x10) + iVar13) = 0xff;
            iVar13 = iVar13 + 1;
            uVar57 = param_1[3];
            if ((int)uVar57 <= iVar13) goto LAB_00136458;
          }
          iVar3 = *(int *)(local_10c8 + 0x10) + iVar13;
          iVar13 = iVar13 + 1;
          *(undefined1 *)(iVar3 + **(int **)(local_10c8 + 0x2c) * iVar21) = 0;
          uVar57 = param_1[3];
        } while (iVar13 < (int)uVar57);
LAB_00136458:
        uVar28 = param_1[2];
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < (int)uVar28);
  }
  local_1088 = local_1028 + 3;
  local_1094 = local_1028;
  local_10b4 = local_1028 + 6;
  local_1028[0] = 0;
  local_1028[1] = 0;
  local_1028[2] = 0;
  local_1028[3] = 0;
  local_1028[4] = 0;
  local_1028[5] = 0;
  local_1028[6] = 0;
  local_1028[7] = 0;
  local_1028[8] = 0;
  FUN_002829f4(local_112c,local_10a8);
  piVar30 = local_1094;
  ppuVar15 = local_10ec;
  local_1154 = local_1100;
  ppiVar41 = local_1120;
  local_1120[1] = (int *)0x8004000c;
  ppiVar41[2] = piVar30;
  ppiVar41[3] = (int *)0x0;
  ppiVar41[4] = (int *)0x0;
  piVar30 = local_1088;
  pfVar22 = local_110c;
  local_10b0 = ppuVar15[0x34b];
  local_1158 = 2;
  local_110c[3] = 0.0;
  *local_1100 = (int *)0x0;
  local_1100[1] = (int *)0x0;
  piVar37 = (int *)(local_10b0 + 8);
  local_110c[4] = 0.0;
  *ppiVar41 = piVar37;
  pfVar22[2] = (float)piVar30;
  *pfVar22 = (float)piVar37;
  pfVar22[1] = -2.75546e-40;
  FUN_0035aa14(local_112c,ppiVar41,pfVar22,0);
  if (*(int *)(local_10a8 + 0x10) != 0) {
    iVar21 = *(int *)(local_10a8 + 4);
    if (iVar21 < 3) {
      iVar3 = *(int *)(local_10a8 + 0xc) * *(int *)(local_10a8 + 8);
    }
    else {
      if (iVar21 < 9) {
        iVar3 = 1;
        iVar13 = 0;
      }
      else {
        iVar3 = 1;
        iVar13 = 0;
        iVar12 = *(int *)(local_10a8 + 0x28) + 0x74;
        do {
          iVar13 = iVar13 + 8;
          HintPreloadData(iVar12);
          iVar3 = *(int *)(iVar12 + -0x58) *
                  *(int *)(iVar12 + -0x5c) *
                  *(int *)(iVar12 + -0x60) *
                  *(int *)(iVar12 + -100) *
                  *(int *)(iVar12 + -0x68) *
                  *(int *)(iVar12 + -0x6c) * *(int *)(iVar12 + -0x70) * *(int *)(iVar12 + -0x74) *
                  iVar3;
          iVar12 = iVar12 + 0x20;
        } while ((iVar21 - 9U & 0xfffffff8) + 8 != iVar13);
      }
      piVar30 = (int *)(*(int *)(local_10a8 + 0x28) + iVar13 * 4);
      do {
        iVar13 = iVar13 + 1;
        iVar3 = *piVar30 * iVar3;
        piVar30 = piVar30 + 1;
      } while (iVar13 < iVar21);
    }
    if (iVar3 != 0) {
      FUN_00060490(local_10a8);
    }
  }
  iVar13 = *local_1094;
  iVar3 = local_1094[1];
  iVar21 = iVar3 - iVar13;
  if (0xb < iVar21) {
    iVar45 = 0;
    iVar12 = iVar45;
    do {
      if (*(int *)(*local_1088 + iVar12 * 0x10 + 0xc) == -1) {
        FUN_00133d08(local_10b4,iVar13 + iVar45);
        iVar13 = *local_1094;
        iVar3 = local_1094[1];
        iVar21 = iVar3 - iVar13;
      }
      iVar12 = iVar12 + 1;
      iVar45 = iVar45 + 0xc;
    } while (iVar12 < (iVar21 >> 2) * -0x55555555);
  }
  local_128 = CONCAT44(iVar3,iVar13);
  local_120 = CONCAT44(local_120._4_4_,local_1094[2]);
  *local_1094 = 0;
  local_1094[1] = 0;
  local_1094[2] = 0;
  FUN_00051af0(local_112c);
  pvVar46 = (void *)*local_1088;
  local_1088[1] = 0;
  local_1088[2] = 0;
  *local_1088 = 0;
  if (pvVar46 != (void *)0x0) {
    operator_delete(pvVar46);
  }
  iVar21 = local_10b4[1];
  iVar13 = *local_10b4;
  if (0xb < iVar21 - iVar13) {
    iVar3 = 0;
    local_1104 = local_10ec[999];
    iVar12 = 0;
    local_1140 = CONCAT44(local_1140._4_4_,0x8003000c);
    do {
      local_120 = (ulonglong)(uint)(iVar13 + iVar3);
      local_118 = local_118 & 0xffffffff00000000;
      local_128 = CONCAT44((float *)local_1140,local_1104 + 8);
      FUN_0035c1c8(local_112c,0);
      ppiVar41 = local_1100;
      uVar28 = in_fpscr & 0xfffffff | (uint)(in_d0 < 10.0) << 0x1f | (uint)(in_d0 == 10.0) << 0x1e;
      in_fpscr = uVar28 | (uint)NAN(in_d0) << 0x1c;
      bVar2 = (byte)(uVar28 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        local_128 = CONCAT44((float *)local_1140,local_1104 + 8);
        local_120 = (ulonglong)(uint)(*local_10b4 + iVar3);
        local_118 = local_118 & 0xffffffff00000000;
        FUN_0035bfc0(local_1100,local_112c);
        ppiVar42 = local_1120;
        if ((0x1e < (int)ppiVar41[2]) || (0x1e < (int)ppiVar41[3])) {
          FUN_002829f4(local_1120,local_10c8);
          local_120 = 0;
          local_118 = 0;
          local_110 = 0;
          local_110c[3] = 0.0;
          local_110c[4] = 0.0;
          local_110c[2] = (float)local_10b4;
          local_128 = 0x406fe00000000000;
          local_110c[1] = -3.67359e-40;
          *local_110c = (float)(local_1104 + 8);
          local_1150 = (int **)FUN_00282bf4();
          local_114c = 0x7fffffff;
          local_1154 = (int **)0x8;
          local_1158 = 0xffffffff;
          local_1148 = local_1118;
          *local_1118 = (int *)0x0;
          local_1118[1] = (int *)0x0;
          FUN_0035b1b0(ppiVar42,local_110c,iVar12,local_112c);
          FUN_002829f4(ppiVar42,param_1);
          local_110c[2] = (float)local_10b4;
          local_128 = 0;
          local_120 = 0;
          local_118 = 0;
          local_110 = 0;
          local_110c[3] = 0.0;
          local_110c[4] = 0.0;
          local_110c[1] = -3.67359e-40;
          *local_110c = (float)(local_1104 + 8);
          local_1150 = (int **)FUN_00282bf4();
          local_114c = 0x7fffffff;
          local_1154 = (int **)&DAT_00000008;
          local_1158 = 0xffffffff;
          local_1148 = local_1118;
          *local_1118 = (int *)0x0;
          local_1118[1] = (int *)0x0;
          FUN_0035b1b0(ppiVar42,local_110c,iVar12,local_112c);
        }
      }
      iVar12 = iVar12 + 1;
      iVar3 = iVar3 + 0xc;
      iVar21 = local_10b4[1];
      iVar13 = *local_10b4;
    } while (iVar12 < (iVar21 - iVar13 >> 2) * -0x55555555);
  }
  puVar1 = local_112c;
  local_128 = CONCAT44(iVar21,iVar13);
  local_120 = CONCAT44(local_120._4_4_,local_10b4[2]);
  *local_10b4 = 0;
  local_10b4[1] = 0;
  local_10b4[2] = 0;
  FUN_00051af0(local_112c);
  ppiVar41 = local_1118;
  local_128 = CONCAT44(*(undefined4 *)param_1[10],((undefined4 *)param_1[10])[1]);
  FUN_002a365c(local_1118,puVar1,*param_1 & 0xfff);
  local_10e4 = auStack_cf8;
  FUN_0012ab50(local_10e4,ppiVar41);
  FUN_00069330(ppiVar41);
  uVar28 = param_1[2];
  if (0 < (int)uVar28) {
    uVar57 = param_1[3];
    iVar21 = 0;
    do {
      if (0 < (int)uVar57) {
        iVar13 = 0;
        do {
          while (*(char *)(**(int **)(local_10c8 + 0x2c) * iVar21 + *(int *)(local_10c8 + 0x10) +
                          iVar13) == '\0') {
            *(undefined1 *)
             (**(int **)(local_10e4 + 0x2c) * iVar21 + *(int *)(local_10e4 + 0x10) + iVar13) = 0xff;
            iVar13 = iVar13 + 1;
            uVar57 = param_1[3];
            if ((int)uVar57 <= iVar13) goto LAB_00136992;
          }
          iVar3 = *(int *)(local_10e4 + 0x10) + iVar13;
          iVar13 = iVar13 + 1;
          *(undefined1 *)(iVar3 + **(int **)(local_10e4 + 0x2c) * iVar21) = 0;
          uVar57 = param_1[3];
        } while (iVar13 < (int)uVar57);
LAB_00136992:
        uVar28 = param_1[2];
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < (int)uVar28);
  }
  if (*(int *)(local_10c8 + 0x10) != 0) {
    iVar21 = *(int *)(local_10c8 + 4);
    if (iVar21 < 3) {
      iVar3 = *(int *)(local_10c8 + 0xc) * *(int *)(local_10c8 + 8);
    }
    else {
      if (iVar21 < 9) {
        iVar3 = 1;
        iVar13 = 0;
      }
      else {
        iVar3 = 1;
        iVar13 = 0;
        iVar12 = *(int *)(local_10c8 + 0x28) + 0x74;
        do {
          iVar13 = iVar13 + 8;
          HintPreloadData(iVar12);
          iVar3 = *(int *)(iVar12 + -0x58) *
                  *(int *)(iVar12 + -0x5c) *
                  *(int *)(iVar12 + -0x60) *
                  *(int *)(iVar12 + -100) *
                  *(int *)(iVar12 + -0x68) *
                  *(int *)(iVar12 + -0x6c) * *(int *)(iVar12 + -0x70) * *(int *)(iVar12 + -0x74) *
                  iVar3;
          iVar12 = iVar12 + 0x20;
        } while ((iVar21 - 9U & 0xfffffff8) + 8 != iVar13);
      }
      piVar30 = (int *)(*(int *)(local_10c8 + 0x28) + iVar13 * 4);
      do {
        iVar13 = iVar13 + 1;
        iVar3 = *piVar30 * iVar3;
        piVar30 = piVar30 + 1;
      } while (iVar13 < iVar21);
    }
    if (iVar3 != 0) {
      FUN_00060490(local_10c8);
    }
  }
  iVar21 = *(int *)(local_10e4 + 8);
  if (2 < iVar21) {
    iVar3 = *(int *)(local_10e4 + 0xc);
    local_1128 = CONCAT44(local_1128._4_4_,param_1);
    iVar13 = 2;
    do {
      if (2 < iVar3) {
        local_1134 = (float *)(iVar13 - 2);
        local_1138 = (int **)(iVar13 + -1);
        local_1140 = CONCAT44(local_1140._4_4_,iVar13);
        iVar21 = 1;
        do {
          iVar3 = *(int *)(local_10e4 + 0x10);
          iVar58 = iVar21 + -1;
          iVar55 = iVar21 + 1;
          iVar12 = **(int **)(local_10e4 + 0x2c);
          iVar38 = (int)local_1138 * iVar12;
          iVar45 = (int)local_1134 * iVar12 + iVar3;
          iVar66 = iVar3 + iVar13 * iVar12;
          uVar61 = *(byte *)(iVar3 + iVar55 + iVar13 * iVar12) + 2;
          uVar20 = *(byte *)(iVar66 + iVar21) + 1;
          uVar57 = (uint)*(byte *)(iVar3 + iVar21 + iVar38);
          uVar28 = *(byte *)(iVar45 + iVar21) + 1;
          if (uVar20 <= uVar28) {
            uVar28 = uVar20;
          }
          uVar20 = *(byte *)(iVar3 + iVar55 + iVar38) + 1;
          if (uVar28 <= uVar57) {
            uVar57 = uVar28;
          }
          uVar59 = *(byte *)(iVar45 + iVar58) + 2;
          uVar28 = *(byte *)(iVar45 + iVar55) + 2;
          uVar39 = *(byte *)(iVar38 + iVar3 + iVar58) + 1;
          uVar29 = *(byte *)(iVar66 + iVar58) + 2;
          if (uVar57 <= uVar28) {
            uVar28 = uVar57;
          }
          if (uVar20 <= uVar28) {
            uVar28 = uVar20;
          }
          if (uVar61 <= uVar28) {
            uVar28 = uVar61;
          }
          if (uVar59 <= uVar28) {
            uVar28 = uVar59;
          }
          if (uVar39 <= uVar28) {
            uVar28 = uVar39;
          }
          if (uVar29 <= uVar28) {
            uVar28 = uVar29;
          }
          *(char *)(iVar3 + iVar21 + iVar38) = (char)uVar28;
          iVar3 = *(int *)(local_10e4 + 0xc);
          iVar21 = iVar55;
        } while (iVar55 < iVar3 + -1);
        iVar21 = *(int *)(local_10e4 + 8);
      }
      bVar70 = iVar13 < iVar21 + -1;
      iVar13 = iVar13 + 1;
    } while (bVar70);
  }
  if (3 < iVar21) {
    local_1128 = CONCAT44(local_1128._4_4_,param_1);
    iVar21 = iVar21 + -3;
    do {
      local_1140 = CONCAT44(local_1140._4_4_,iVar21);
      if (1 < *(int *)(local_10e4 + 0xc) + -2) {
        local_1134 = (float *)(iVar21 + 1);
        local_1138 = (int **)(iVar21 + 2);
        iVar13 = *(int *)(local_10e4 + 0xc) + -2;
        do {
          iVar66 = iVar13 + -1;
          iVar3 = *(int *)(local_10e4 + 0x10);
          iVar55 = iVar13 + 1;
          iVar12 = **(int **)(local_10e4 + 0x2c);
          iVar45 = iVar21 * iVar12 + iVar3;
          iVar38 = (int)local_1134 * iVar12;
          uVar57 = *(byte *)(iVar45 + iVar66) + 2;
          uVar61 = *(byte *)(iVar45 + iVar13) + 1;
          uVar20 = (uint)*(byte *)(iVar3 + iVar38 + iVar13);
          uVar28 = *(byte *)(iVar45 + iVar55) + 2;
          if (uVar61 <= uVar57) {
            uVar57 = uVar61;
          }
          if (uVar57 <= uVar28) {
            uVar28 = uVar57;
          }
          if (uVar20 <= uVar28) {
            uVar28 = uVar20;
          }
          iVar45 = (int)local_1138 * iVar12 + iVar3;
          uVar61 = *(byte *)(iVar3 + iVar66 + iVar38) + 1;
          uVar57 = *(byte *)(iVar3 + iVar38 + iVar55) + 1;
          if (uVar61 <= uVar28) {
            uVar28 = uVar61;
          }
          uVar61 = *(byte *)(iVar3 + iVar66 + (int)local_1138 * iVar12) + 2;
          if (uVar57 <= uVar28) {
            uVar28 = uVar57;
          }
          uVar57 = *(byte *)(iVar45 + iVar13) + 1;
          if (uVar61 <= uVar28) {
            uVar28 = uVar61;
          }
          uVar61 = *(byte *)(iVar45 + iVar55) + 2;
          if (uVar57 <= uVar28) {
            uVar28 = uVar57;
          }
          if (uVar61 <= uVar28) {
            uVar28 = uVar61;
          }
          *(char *)(iVar3 + iVar38 + iVar13) = (char)uVar28;
          iVar13 = iVar66;
        } while (iVar66 != 1);
      }
      bVar70 = 1 < iVar21;
      iVar21 = iVar21 + -1;
    } while (bVar70);
  }
  local_10d0 = &local_cc0;
  local_cc0 = 0x42ff0000;
  local_10ac = local_fec + 3;
  local_c98 = &local_cb8;
  local_10dc = local_1028 + 9;
  local_c94 = &local_c90;
  local_10f4 = local_ff8;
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
  local_10cc = local_fec;
  local_1028[9] = 0;
  local_1028[10] = 0;
  local_1028[0xb] = 0;
  local_ff8[0] = 0.0;
  local_ff8[1] = 0.0;
  local_ff8[2] = 0.0;
  local_fec[0] = 0;
  local_fec[1] = 0;
  local_fec[2] = 0;
  local_fec[3] = 0;
  local_fec[4] = 0;
  local_fec[5] = 0;
  FUN_0028297c(local_112c,local_10e4);
  puVar16 = local_10d0;
  ppiVar41 = local_1120;
  FUN_002829f4(local_1120,local_10d0);
  puVar1 = local_112c;
  FUN_00305fe0(0,(int)((ulonglong)in_d0 >> 0x20),0,local_112c,ppiVar41,0);
  FUN_002829f4(puVar1,puVar16);
  local_1158 = 1;
  local_1154 = local_1100;
  local_110c[3] = 0.0;
  ppiVar41[2] = (int *)local_10f4;
  ppiVar41[1] = (int *)0x8004000c;
  local_110c[1] = -2.75546e-40;
  local_110c[2] = (float)local_10dc;
  ppiVar41[3] = (int *)0x0;
  ppiVar41[4] = (int *)0x0;
  local_110c[4] = 0.0;
  *local_1100 = (int *)0x0;
  local_1100[1] = (int *)0x0;
  *ppiVar41 = (int *)(local_10b0 + 8);
  *local_110c = (float)(local_10b0 + 8);
  iVar21 = 0x136c59;
  local_1120 = ppiVar41;
  FUN_0035aa14(puVar1,ppiVar41,local_110c,2);
  if (puVar16[4] != 0) {
    iVar21 = local_10d0[1];
    if (iVar21 < 3) {
      iVar3 = local_10d0[3] * local_10d0[2];
    }
    else {
      if (iVar21 < 9) {
        iVar3 = 1;
        iVar13 = 0;
      }
      else {
        iVar3 = 1;
        iVar13 = 0;
        iVar12 = local_10d0[10] + 0x74;
        do {
          iVar13 = iVar13 + 8;
          HintPreloadData(iVar12);
          iVar3 = *(int *)(iVar12 + -0x58) *
                  *(int *)(iVar12 + -0x5c) *
                  *(int *)(iVar12 + -0x60) *
                  *(int *)(iVar12 + -100) *
                  *(int *)(iVar12 + -0x68) *
                  *(int *)(iVar12 + -0x6c) * *(int *)(iVar12 + -0x70) * *(int *)(iVar12 + -0x74) *
                  iVar3;
          iVar12 = iVar12 + 0x20;
        } while ((iVar21 - 9U & 0xfffffff8) + 8 != iVar13);
      }
      piVar30 = (int *)(local_10d0[10] + iVar13 * 4);
      do {
        iVar13 = iVar13 + 1;
        iVar3 = *piVar30 * iVar3;
        piVar30 = piVar30 + 1;
      } while (iVar13 < iVar21);
    }
    if (iVar3 != 0) {
      iVar21 = 0x136ddb;
      FUN_00060490(local_10d0);
    }
  }
  fVar40 = *local_10f4;
  fVar47 = local_10f4[1];
  if (fVar40 != fVar47) {
    iVar3 = *local_10dc;
    iVar45 = local_10dc[1];
    iVar12 = iVar45 - iVar3;
    iVar13 = iVar12 >> 6;
    if (iVar13 < 1) {
LAB_00136f24:
      iVar12 = iVar12 >> 4;
      if (iVar12 == 2) {
LAB_0013706c:
        if (*(int *)(iVar3 + 0xc) != -1) goto LAB_00136e62;
        iVar3 = iVar3 + 0x10;
      }
      else {
        if (iVar12 == 3) {
          if (*(int *)(iVar3 + 0xc) != -1) goto LAB_00136e62;
          iVar3 = iVar3 + 0x10;
          goto LAB_0013706c;
        }
        if (iVar12 != 1) goto LAB_00136f36;
      }
      if (*(int *)(iVar3 + 0xc) == -1) goto LAB_00136f36;
    }
    else if (*(int *)(iVar3 + 0xc) == -1) {
      iVar12 = iVar3 + 0x10;
      if (((*(int *)(iVar3 + 0x1c) == -1) && (iVar12 = iVar3 + 0x20, *(int *)(iVar3 + 0x2c) == -1))
         && (iVar12 = iVar3 + 0x30, *(int *)(iVar3 + 0x3c) == -1)) {
        iVar13 = iVar3 + iVar13 * 0x40;
        do {
          iVar12 = iVar3;
          iVar3 = iVar12 + 0x40;
          if (iVar13 == iVar3) {
            iVar12 = iVar45 - iVar3;
            goto LAB_00136f24;
          }
          if (*(int *)(iVar12 + 0x4c) != -1) goto LAB_00136e62;
          if (*(int *)(iVar12 + 0x5c) != -1) {
            iVar12 = iVar12 + 0x50;
            goto LAB_00136e60;
          }
          if (*(int *)(iVar12 + 0x6c) != -1) {
            iVar12 = iVar12 + 0x60;
            goto LAB_00136e60;
          }
        } while (*(int *)(iVar12 + 0x7c) == -1);
        iVar12 = iVar12 + 0x70;
      }
LAB_00136e60:
      iVar3 = iVar12;
    }
LAB_00136e62:
    if (iVar45 == iVar3) {
LAB_00136f36:
      puVar16 = (undefined4 *)((int)fVar47 - (int)fVar40 >> 2);
      uVar28 = (int)puVar16 * -0x55555555;
      if (0 < (int)uVar28 >> 2) {
        fVar73 = (float)((int)fVar40 + ((int)uVar28 >> 2) * 0x30);
        local_10fc = &local_ed0;
        puVar8 = local_10ec[999] + 8;
        do {
          local_10fc[3] = 0.0;
          local_10fc[4] = 0.0;
          *local_10fc = (float)puVar8;
          local_10fc[1] = -2.75523e-40;
          local_10fc[2] = fVar40;
          FUN_0035c1c8(local_10fc,0);
          uVar28 = in_fpscr & 0xfffffff | (uint)(in_d0 < 200.0) << 0x1f |
                   (uint)(in_d0 == 200.0) << 0x1e | (uint)(200.0 <= in_d0) << 0x1d;
          puVar16 = extraout_r2;
          if (-1 < (int)uVar28) goto LAB_00137028;
          local_eb4 = (int)fVar40 + 0xc;
          local_eb0 = 0;
          local_eac = 0;
          local_eb8 = 0x8003000c;
          local_ebc = puVar8;
          FUN_0035c1c8(&local_ebc,0);
          uVar28 = uVar28 & 0xfffffff | (uint)(in_d0 < 200.0) << 0x1f |
                   (uint)(in_d0 == 200.0) << 0x1e | (uint)(200.0 <= in_d0) << 0x1d;
          puVar16 = extraout_r2_00;
          if (-1 < (int)uVar28) goto LAB_00137028;
          local_ea0 = (int)fVar40 + 0x18;
          local_e9c = 0;
          local_e98 = 0;
          local_ea4 = 0x8003000c;
          local_ea8 = puVar8;
          FUN_0035c1c8(&local_ea8,0);
          uVar28 = uVar28 & 0xfffffff | (uint)(in_d0 < 200.0) << 0x1f |
                   (uint)(in_d0 == 200.0) << 0x1e | (uint)(200.0 <= in_d0) << 0x1d;
          puVar16 = extraout_r2_01;
          if (-1 < (int)uVar28) goto LAB_00137028;
          local_e8c = (int)fVar40 + 0x24;
          local_e88 = 0;
          local_e84 = 0;
          local_e90 = 0x8003000c;
          iVar21 = 0x136ffb;
          local_e94 = puVar8;
          FUN_0035c1c8(&local_e94,0);
          in_fpscr = uVar28 & 0xfffffff | (uint)(in_d0 < 200.0) << 0x1f |
                     (uint)(in_d0 == 200.0) << 0x1e | (uint)(200.0 <= in_d0) << 0x1d;
          puVar16 = extraout_r2_02;
          if (-1 < (int)in_fpscr) goto LAB_00137028;
          fVar40 = (float)((int)fVar40 + 0x30);
        } while (fVar73 != fVar40);
        puVar16 = (undefined4 *)((int)fVar47 - (int)fVar40 >> 2);
        uVar28 = (int)puVar16 * -0x55555555;
        iVar13 = extraout_r1;
      }
      uVar69 = 1 < uVar28;
      if ((bool)uVar69) {
        iVar21 = 0x137020;
        FUN_0022b058();
        iVar13 = extraout_r1_00;
        puVar16 = extraout_r2_03;
      }
      if ((bool)uVar69) {
        iVar21 = 0x137024;
        FUN_001ab040();
        iVar13 = extraout_r1_01;
        puVar16 = extraout_r2_04;
      }
      if ((bool)uVar69) {
        *(undefined4 **)(iVar13 - iVar21) = &local_1158;
      }
LAB_00137028:
      return *puVar16;
    }
  }
  iVar21 = (int)fVar47 - (int)fVar40;
  if (0xb < iVar21) {
    iVar3 = 0;
    iVar13 = 0;
    do {
      if (*(int *)(*local_10dc + iVar13 * 0x10 + 0xc) == -1) {
        local_1104 = local_10ec[999];
        local_120 = (ulonglong)(uint)((int)fVar40 + iVar3);
        local_128 = CONCAT44(0x8003000c,local_1104 + 8);
        local_118 = local_118 & 0xffffffff00000000;
        FUN_0035c1c8(local_112c,0);
        ppiVar41 = local_1120;
        fVar40 = (float)in_d0;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar40 < 200.0) << 0x1f |
                   (uint)(fVar40 == 200.0) << 0x1e | (uint)(200.0 <= fVar40) << 0x1d;
        if ((int)in_fpscr < 0) {
          FUN_002829f4(local_1120,local_10e4);
          pfVar22 = local_110c;
          local_128 = 0;
          local_120 = 0;
          local_118 = 0;
          *local_110c = (float)(local_1104 + 8);
          local_110 = 0;
          local_110c[3] = 0.0;
          local_110c[4] = 0.0;
          local_110c[2] = (float)local_10f4;
          local_110c[1] = -3.67359e-40;
          local_1150 = (int **)FUN_00282bf4();
          local_1158 = 0xffffffff;
          local_1148 = local_1100;
          local_114c = 0x7fffffff;
          local_1154 = (int **)&DAT_00000008;
          *local_1100 = (int *)0x0;
          local_1100[1] = (int *)0x0;
          FUN_0035b1b0(ppiVar41,pfVar22,iVar13,local_112c);
        }
        fVar40 = *local_10f4;
        iVar21 = (int)local_10f4[1] - (int)fVar40;
      }
      iVar13 = iVar13 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar13 < (iVar21 >> 2) * -0x55555555);
  }
  local_107c = local_c88;
  FUN_000ad5cc(local_107c,local_10e4);
  iVar21 = 0x3c;
  do {
    puVar1 = local_112c;
    local_128 = *(undefined8 *)local_10cc;
    *local_10cc = 0;
    local_120._0_4_ = (undefined *)local_10cc[2];
    local_10cc[1] = 0;
    local_10cc[2] = 0;
    FUN_00051af0(local_112c);
    local_128 = *(undefined8 *)local_10f4;
    fVar40 = local_10f4[2];
    *local_10f4 = 0.0;
    local_10f4[1] = 0.0;
    local_10f4[2] = 0.0;
    local_120 = CONCAT44(local_120._4_4_,fVar40);
    FUN_00051af0(puVar1);
    pvVar46 = (void *)*local_10dc;
    local_10dc[1] = 0;
    local_10dc[2] = 0;
    *local_10dc = 0;
    if (pvVar46 != (void *)0x0) {
      operator_delete(pvVar46);
    }
    puVar1 = local_112c;
    FUN_0028297c(local_112c,local_10e4);
    puVar16 = local_10d0;
    ppiVar41 = local_1120;
    FUN_002829f4(local_1120,local_10d0);
    dVar72 = (double)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
    uVar14 = (undefined4)((ulonglong)dVar72 >> 0x20);
    FUN_00305fe0(SUB84(dVar72,0),uVar14,0,puVar1,ppiVar41,0);
    local_10d0 = puVar16;
    FUN_002829f4(puVar1,puVar16);
    local_1158 = 1;
    local_1154 = local_1100;
    ppiVar41[1] = (int *)0x8004000c;
    ppiVar41[2] = (int *)local_10f4;
    ppiVar41[3] = (int *)0x0;
    local_110c[2] = (float)local_10dc;
    ppiVar41[4] = (int *)0x0;
    local_110c[1] = -2.75546e-40;
    local_110c[3] = 0.0;
    local_110c[4] = 0.0;
    *local_1100 = (int *)0x0;
    local_1100[1] = (int *)0x0;
    *ppiVar41 = (int *)(local_10b0 + 8);
    *local_110c = (float)(local_10b0 + 8);
    local_1120 = ppiVar41;
    FUN_0035aa14(puVar1,ppiVar41,local_110c,2);
    if (local_10d0[4] != 0) {
      iVar13 = local_10d0[1];
      if (iVar13 < 3) {
        iVar45 = local_10d0[3] * local_10d0[2];
      }
      else {
        iVar3 = local_10d0[10];
        if (iVar13 < 9) {
          iVar45 = 1;
          iVar12 = 0;
        }
        else {
          iVar45 = 1;
          iVar12 = 0;
          local_1140 = CONCAT44(local_1140._4_4_,iVar3);
          iVar66 = iVar3 + 0x74;
          do {
            iVar12 = iVar12 + 8;
            HintPreloadData(iVar66);
            iVar45 = *(int *)(iVar66 + -0x58) *
                     *(int *)(iVar66 + -0x5c) *
                     *(int *)(iVar66 + -0x60) *
                     *(int *)(iVar66 + -100) *
                     *(int *)(iVar66 + -0x68) *
                     *(int *)(iVar66 + -0x6c) * *(int *)(iVar66 + -0x70) * *(int *)(iVar66 + -0x74)
                     * iVar45;
            iVar66 = iVar66 + 0x20;
          } while ((iVar13 - 9U & 0xfffffff8) + 8 != iVar12);
        }
        piVar30 = (int *)(iVar3 + iVar12 * 4);
        do {
          iVar12 = iVar12 + 1;
          iVar45 = *piVar30 * iVar45;
          piVar30 = piVar30 + 1;
        } while (iVar12 < iVar13);
      }
      if (iVar45 != 0) {
        FUN_00060490(local_10d0);
      }
    }
    fVar40 = *local_10f4;
    iVar13 = (int)local_10f4[1] - (int)fVar40;
    if (0xb < iVar13) {
      iVar3 = 0;
      do {
        if (*(int *)(*local_10dc + iVar3 * 0x10 + 0xc) == -1) {
          local_120 = (ulonglong)(uint)((int)fVar40 + iVar3 * 0xc);
          local_128 = CONCAT44(0x8003000c,local_10ec[999] + 8);
          local_118 = local_118 & 0xffffffff00000000;
          FUN_0035c1c8(local_112c,0);
          pfVar22 = local_10f4;
          fVar40 = (float)dVar72;
          if ((int)local_1130 < 1) {
            in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar40 < 200.0) << 0x1f |
                       (uint)NAN(fVar40) << 0x1c;
LAB_001372a0:
            bVar2 = (byte)(in_fpscr >> 0x18);
            if (bVar2 >> 7 == (bVar2 >> 4 & 1)) {
LAB_001372bc:
              FUN_00133d08(local_10cc,(int)*local_10f4 + iVar3 * 0xc);
              fVar40 = *pfVar22;
              iVar13 = (int)pfVar22[1] - (int)fVar40;
              goto LAB_00137218;
            }
          }
          else if (local_1130 == (int **)0x2) {
            uVar28 = in_fpscr & 0xfffffff | (uint)(fVar40 < 40.0) << 0x1f;
            in_fpscr = uVar28 | (uint)NAN(fVar40) << 0x1c;
            if ((byte)(uVar28 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_001372bc;
          }
          else {
            if (local_1130 != (int **)0x3) {
              in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar40 < 60.0) << 0x1f |
                         (uint)NAN(fVar40) << 0x1c;
              goto LAB_001372a0;
            }
            uVar28 = in_fpscr & 0xfffffff | (uint)(fVar40 < 30.0) << 0x1f;
            in_fpscr = uVar28 | (uint)NAN(fVar40) << 0x1c;
            if ((byte)(uVar28 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_001372bc;
          }
          fVar40 = *local_10f4;
          iVar13 = (int)local_10f4[1] - (int)fVar40;
        }
LAB_00137218:
        iVar3 = iVar3 + 1;
      } while (iVar3 < (iVar13 >> 2) * -0x55555555);
    }
    piVar30 = local_10ac;
    if ((uint)((local_10ac[1] - *local_10ac >> 2) * -0x55555555) <
        (uint)((local_10cc[1] - *local_10cc >> 2) * -0x55555555)) {
      local_128 = *(undefined8 *)local_10ac;
      *local_10ac = 0;
      local_120 = CONCAT44(local_120._4_4_,local_10ac[2]);
      local_10ac[1] = 0;
      local_10ac[2] = 0;
      FUN_00051af0(local_112c);
      FUN_00130580(piVar30,local_10cc);
    }
    bVar70 = iVar21 != 0;
    iVar21 = iVar21 + -1;
  } while (bVar70);
  if (*(int *)(local_10e4 + 0x10) != 0) {
    iVar21 = *(int *)(local_10e4 + 4);
    if (iVar21 < 3) {
      iVar3 = *(int *)(local_10e4 + 0xc) * *(int *)(local_10e4 + 8);
    }
    else {
      if (iVar21 < 9) {
        iVar3 = 1;
        iVar13 = 0;
      }
      else {
        iVar3 = 1;
        iVar13 = 0;
        iVar12 = *(int *)(local_10e4 + 0x28) + 0x74;
        do {
          iVar13 = iVar13 + 8;
          HintPreloadData(iVar12);
          iVar3 = *(int *)(iVar12 + -0x58) *
                  *(int *)(iVar12 + -0x5c) *
                  *(int *)(iVar12 + -0x60) *
                  *(int *)(iVar12 + -100) *
                  *(int *)(iVar12 + -0x68) *
                  *(int *)(iVar12 + -0x6c) * *(int *)(iVar12 + -0x70) * *(int *)(iVar12 + -0x74) *
                  iVar3;
          iVar12 = iVar12 + 0x20;
        } while ((iVar21 - 9U & 0xfffffff8) + 8 != iVar13);
      }
      piVar30 = (int *)(*(int *)(local_10e4 + 0x28) + iVar13 * 4);
      do {
        iVar13 = iVar13 + 1;
        iVar3 = *piVar30 * iVar3;
        piVar30 = piVar30 + 1;
      } while (iVar13 < iVar21);
    }
    if (iVar3 != 0) {
      FUN_00060490(local_10e4);
    }
  }
  puVar1 = local_112c;
  local_128 = *(undefined8 *)local_10cc;
  *local_10cc = 0;
  local_120._0_4_ = (undefined *)local_10cc[2];
  local_10cc[1] = 0;
  local_10cc[2] = 0;
  FUN_00051af0(local_112c);
  local_128 = *(undefined8 *)local_10f4;
  fVar40 = local_10f4[2];
  *local_10f4 = 0.0;
  local_10f4[1] = 0.0;
  local_10f4[2] = 0.0;
  local_120 = CONCAT44(local_120._4_4_,fVar40);
  FUN_00051af0(puVar1);
  pvVar46 = (void *)*local_10dc;
  local_10dc[1] = 0;
  local_10dc[2] = 0;
  *local_10dc = 0;
  if (pvVar46 != (void *)0x0) {
    operator_delete(pvVar46);
  }
  ppiVar41 = local_1108;
  puVar1 = local_112c;
  local_128 = CONCAT44(*(undefined4 *)param_1[10],((undefined4 *)param_1[10])[1]);
  FUN_002a365c(local_1108,local_112c,4);
  FUN_0012ab50(auStack_c50,ppiVar41);
  FUN_00069330(ppiVar41);
  local_1110 = local_fec + 6;
  local_fec[6] = 0;
  local_fec[7] = 0;
  local_fec[8] = 0;
  FUN_002829f4(puVar1,auStack_c50);
  FUN_0027e9d8(0,uVar14,0,auStack_c50,puVar1,4);
  iVar13 = local_10ac[1];
  iVar21 = *local_10ac;
  if (0xb < iVar13 - iVar21) {
    local_1134 = (float *)0x8004000c;
    local_1140 = local_1140 & 0xffffffff00000000;
    do {
      iVar21 = 0;
      do {
        iVar13 = rand();
        local_f38 = (void *)0x0;
        iVar21 = iVar21 + 1;
        local_f34 = (void *)0x0;
        local_f30 = 0;
        pvVar46 = (void *)*local_1110;
        uVar28 = local_1110[1] - (int)pvVar46;
        piVar30 = (int *)(iVar13 % 0xcc00 + 0x3300);
        *local_1118 = piVar30;
        if ((int)uVar28 >> 2 == 0) {
          iVar13 = 0;
          local_f34 = (void *)0x0;
          uVar57 = uVar28;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar28 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_f34 = operator_new(uVar28);
          pvVar46 = (void *)*local_1110;
          piVar30 = *local_1118;
          uVar57 = local_1110[1] - (int)pvVar46;
          iVar13 = (int)uVar57 >> 2;
        }
        local_f30 = uVar28 + (int)local_f34;
        local_f38 = local_f34;
        if (iVar13 != 0) {
          local_f34 = memmove(local_f34,pvVar46,uVar57);
        }
        local_f34 = (void *)((int)local_f34 + uVar57);
        bVar2 = FUN_001a3438(&local_f38,piVar30);
        bVar2 = bVar2 ^ 1;
        if (0x9c4 < iVar21) {
          bVar2 = bVar2 | 1;
        }
        if (local_f38 != (void *)0x0) {
          operator_delete(local_f38);
        }
        ppiVar41 = local_1120;
      } while (bVar2 == 0);
      FUN_002829f4(local_1120,auStack_c50);
      pfVar22 = local_110c;
      local_1138 = (int **)*local_1118;
      puVar8 = local_10ec[999];
      uVar85 = VectorSignedToFloat(local_1138,(byte)(in_fpscr >> 0x16) & 3);
      local_110c[1] = (float)local_1134;
      *local_110c = (float)(puVar8 + 8);
      local_110c[2] = (float)local_10ac;
      local_120 = 0;
      local_110c[3] = 0.0;
      local_118 = 0;
      local_110 = 0;
      local_110c[4] = 0.0;
      local_128 = uVar85;
      local_1150 = (int **)FUN_00282bf4();
      local_114c = 0x7fffffff;
      local_1154 = (int **)&DAT_00000008;
      local_1158 = 0xffffffff;
      local_1148 = local_1100;
      *local_1100 = (int *)0x0;
      local_1100[1] = (int *)0x0;
      FUN_0035b1b0(ppiVar41,pfVar22,(float *)local_1140,local_112c);
      pfVar22 = (float *)local_1110[1];
      if (pfVar22 == (float *)local_1110[2]) {
        FUN_00033a18(local_1110,local_1118);
      }
      else {
        if (pfVar22 != (float *)0x0) {
          *pfVar22 = (float)*local_1118;
        }
        local_1110[1] = (int)(pfVar22 + 1);
      }
      iVar13 = local_10ac[1];
      iVar21 = *local_10ac;
      iVar3 = (int)(float *)local_1140 + 1;
      local_1140 = CONCAT44(local_1140._4_4_,iVar3);
    } while (iVar3 < (iVar13 - iVar21 >> 2) * -0x55555555);
  }
  local_128 = CONCAT44(iVar13,iVar21);
  local_120 = CONCAT44(local_120._4_4_,local_10ac[2]);
  *local_10ac = 0;
  local_10ac[1] = 0;
  local_10ac[2] = 0;
  FUN_00051af0(local_112c);
  if (local_c48 != 0) {
    uVar28 = 0;
    uVar57 = local_107c[4];
    piVar30 = (int *)local_107c[0xb];
    do {
      if (local_c44 != 0) {
        uVar61 = 0;
        do {
          iVar21 = *local_c24 * uVar28 + uVar61 * 4;
          if ((*(int *)((int)local_c40 + iVar21) == 0) &&
             (*(char *)(*piVar30 * uVar28 + uVar57 + uVar61) != '\0')) {
            *(undefined4 *)((int)local_c40 + iVar21) = 0xff00;
          }
          uVar61 = uVar61 + 1;
        } while (uVar61 < local_c44);
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 < local_c48);
  }
  local_de0[0] = auStack_dd8;
  FUN_0013266c(local_de0,"1","");
  FUN_000723e8(local_10d8,local_de0);
  if (local_de0[0] != auStack_dd8) {
    operator_delete(local_de0[0]);
  }
  FUN_00132790(auStack_c50);
  local_df8[0] = auStack_df0;
  FUN_0013266c(local_df8,"2","");
  FUN_000723e8(local_10d8,local_df8);
  if (local_df8[0] != auStack_df0) {
    operator_delete(local_df8[0]);
  }
  piVar30 = local_1110;
  local_10c0 = local_fec + 9;
  FUN_000a9294(local_10c0,local_1110);
  pvVar46 = (void *)*piVar30;
  if (3 < piVar30[1] - (int)pvVar46) {
    local_1140 = local_1140 & 0xffffffff00000000;
    local_1128 = local_1128 & 0xffffffff00000000;
    local_1138 = &local_668;
    local_1130 = (int **)0x8004000c;
    local_10f8 = (int **)0x8003001c;
    do {
      ppiVar41 = local_1138;
      local_128._4_4_ = *(float *)param_1[10];
      local_128._0_4_ = (int *)((undefined4 *)param_1[10])[1];
      FUN_002a365c(local_1138,local_112c,*param_1 & 0xfff);
      pfVar22 = local_110c;
      FUN_0012ab50(local_110c,ppiVar41);
      FUN_00069330(ppiVar41);
      fVar40 = pfVar22[2];
      if (0 < (int)fVar40) {
        iVar21 = 0;
        fVar47 = local_110c[3];
        do {
          if (0 < (int)fVar47) {
            iVar13 = 0;
            do {
              while (*(int *)(*local_1110 + (int)(float *)local_1140) !=
                     *(int *)((int)local_c40 + *local_c24 * iVar21 + iVar13 * 4)) {
                iVar13 = iVar13 + 1;
                if ((int)fVar47 <= iVar13) goto LAB_001377e8;
              }
              *(undefined1 *)(*(int *)local_110c[0xb] * iVar21 + (int)local_110c[4] + iVar13) = 0xff
              ;
              iVar13 = iVar13 + 1;
              fVar47 = local_110c[3];
            } while (iVar13 < (int)fVar47);
LAB_001377e8:
            fVar40 = local_110c[2];
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)fVar40);
      }
      FUN_000ad5cc(local_1120,local_110c);
      pfVar22 = local_110c;
      ppiVar42 = local_1118;
      FUN_0028297c(local_1118,local_110c);
      ppiVar52 = local_1108;
      local_110c = pfVar22;
      FUN_002829f4(local_1108,pfVar22);
      puVar1 = local_112c;
      ppiVar41 = local_1138;
      local_100 = local_1098;
      local_fc = local_10c4;
      local_f8[1] = 0;
      local_f8[0] = 0;
      local_120 = 0;
      local_128 = 0x42ff0000;
      local_108 = 0;
      local_110 = 0;
      local_118 = 0;
      local_104 = 0;
      FUN_0028297c(local_1138,local_112c);
      ppiVar23 = local_1100;
      local_1114 = &local_748;
      local_1154 = (int **)0x0;
      local_1158 = 3;
      local_1150 = local_1100;
      local_1100[0] = (int *)0xffffffff;
      local_1100[1] = (int *)0x7fefffff;
      local_1100[2] = (int *)0xffffffff;
      local_1100[3] = (int *)0x7fefffff;
      local_1100[4] = (int *)0xffffffff;
      local_1100[5] = (int *)0x7fefffff;
      local_1100[6] = (int *)0xffffffff;
      local_1100[7] = (int *)0x7fefffff;
      local_748 = (int *)0xffffffff;
      local_744 = 0xffffffff;
      local_1138 = ppiVar41;
      local_1108 = ppiVar52;
      FUN_0036aff4(ppiVar42,ppiVar52,ppiVar41,local_1114);
      FUN_00050150(puVar1);
      ppiVar41 = local_1138;
      *local_1138 = (int *)0x0;
      local_1138[1] = (int *)0x0;
      local_1138[2] = (int *)0x0;
      *local_1108 = (int *)0x0;
      local_1108[1] = (int *)0x0;
      local_1108[2] = (int *)0x0;
      FUN_002829f4(puVar1,local_110c);
      ppiVar52 = local_1114;
      local_1154 = local_1114;
      local_1158 = 2;
      ppiVar23[1] = (int *)local_1130;
      ppiVar23[2] = (int *)ppiVar41;
      ppiVar23[3] = (int *)0x0;
      ppiVar23[4] = (int *)0x0;
      ppiVar42[1] = (int *)local_10f8;
      ppiVar42[3] = (int *)0x0;
      ppiVar42[4] = (int *)0x0;
      ppiVar42[2] = (int *)local_1108;
      *ppiVar23 = (int *)(local_10b0 + 8);
      *ppiVar42 = (int *)(local_10b0 + 8);
      local_1100 = ppiVar23;
      *local_1114 = (int *)0x0;
      ppiVar52[1] = (int *)0x0;
      local_1118 = ppiVar42;
      FUN_0035aa14(puVar1,ppiVar23,ppiVar42,0);
      FUN_00060490(local_110c);
      piVar30 = *ppiVar41;
      if (0x17 < (int)ppiVar41[1] - (int)piVar30) {
        if (piVar30 != ppiVar41[1]) {
          do {
            local_120 = ZEXT48(piVar30);
            local_128 = CONCAT44(0x8003000c,local_10ec[999] + 8);
            local_118 = local_118 & 0xffffffff00000000;
            FUN_0035c1c8(local_112c,0);
            in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar72 < 200.0) << 0x1f |
                       (uint)(dVar72 == 200.0) << 0x1e | (uint)(200.0 <= dVar72) << 0x1d;
            if ((int)in_fpscr < 0) {
              piVar30 = (int *)FUN_00134ee8(local_1138,piVar30);
            }
            else {
              piVar30 = piVar30 + 3;
            }
          } while (piVar30 != local_1138[1]);
        }
        local_10fc = (float *)(((int)piVar30 - (int)*local_1138 >> 2) * -0x55555555);
        if (1 < (int)local_10fc) {
          piVar30 = local_1120[2];
          if (0 < (int)piVar30) {
            piVar48 = local_1120[4];
            piVar37 = local_1120[0xb];
            ppiVar41 = (int **)local_1120[3];
            iVar21 = 0;
            do {
              if (0 < (int)ppiVar41) {
                iVar13 = 0;
                do {
                  uVar28 = (uint)*(byte *)((int)piVar48 + iVar13 + *piVar37 * iVar21);
                  bVar70 = uVar28 == 0xff;
                  if (bVar70) {
                    ppiVar41 = local_c40 + iVar13;
                    uVar28 = iVar21 * *local_c24;
                  }
                  iVar13 = iVar13 + 1;
                  if (bVar70) {
                    *(undefined4 *)((int)ppiVar41 + uVar28) = 0xff00;
                    ppiVar41 = (int **)local_1120[3];
                  }
                } while (iVar13 < (int)ppiVar41);
                piVar30 = local_1120[2];
              }
              iVar21 = iVar21 + 1;
            } while (iVar21 < (int)piVar30);
          }
          FUN_002829f4(local_1100,auStack_c50);
          ppiVar41 = local_1118;
          local_1104 = local_10ec[999];
          iVar21 = *local_1110;
          local_1118[3] = (int *)0x0;
          local_1118[4] = (int *)0x0;
          local_1118[1] = (int *)local_1130;
          uVar14 = *(undefined4 *)(iVar21 + (int)(float *)local_1140);
          *local_1118 = (int *)(local_1104 + 8);
          local_120 = 0;
          uVar85 = VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
          local_118 = 0;
          local_110 = 0;
          local_1118[2] = (int *)local_1138;
          local_128 = uVar85;
          local_1150 = (int **)FUN_00282bf4();
          local_114c = 0x7fffffff;
          local_1154 = (int **)&DAT_00000008;
          local_1148 = local_1114;
          local_1158 = 0xffffffff;
          *local_1114 = (int *)0x0;
          local_1114[1] = (int *)0x0;
          FUN_0035b1b0(local_1100,ppiVar41,0,local_112c);
          local_1134 = (float *)0x1;
          local_111c = (int **)0xa0a0a0a1;
          do {
            iVar21 = 0;
            do {
              iVar13 = rand();
              iVar21 = iVar21 + 1;
              local_f44 = (void *)0x0;
              local_f40 = (void *)0x0;
              local_f3c = 0;
              pvVar46 = (void *)*local_10c0;
              uVar28 = local_10c0[1] - (int)pvVar46;
              local_828 = (int *)(iVar13 + (((int)((ulonglong)
                                                   ((longlong)iVar13 * (longlong)(int)local_111c) >>
                                                  0x20) + iVar13 >> 0xf) - (iVar13 >> 0x1f)) *
                                           -0xcc00 + 0x3300);
              if ((int)uVar28 >> 2 == 0) {
                iVar13 = 0;
                local_f40 = (void *)0x0;
                uVar57 = uVar28;
              }
              else {
                if (0x3fffffff < (uint)((int)uVar28 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                local_f40 = operator_new(uVar28);
                pvVar46 = (void *)*local_10c0;
                uVar57 = local_10c0[1] - (int)pvVar46;
                iVar13 = (int)uVar57 >> 2;
              }
              piVar30 = local_828;
              local_f3c = uVar28 + (int)local_f40;
              local_f44 = local_f40;
              if (iVar13 != 0) {
                local_f40 = memmove(local_f40,pvVar46,uVar57);
              }
              local_f40 = (void *)((int)local_f40 + uVar57);
              bVar2 = FUN_001a3438(&local_f44,piVar30);
              bVar2 = bVar2 ^ 1;
              if (0x9c4 < iVar21) {
                bVar2 = bVar2 | 1;
              }
              if (local_f44 != (void *)0x0) {
                operator_delete(local_f44);
              }
              ppiVar41 = local_1100;
            } while (bVar2 == 0);
            FUN_002829f4(local_1100,auStack_c50);
            ppiVar42 = local_1118;
            uVar85 = VectorSignedToFloat(local_828,(byte)(in_fpscr >> 0x16) & 3);
            local_120 = 0;
            local_118 = 0;
            local_1118[1] = (int *)local_1130;
            *local_1118 = (int *)(local_1104 + 8);
            local_110 = 0;
            local_1118[3] = (int *)0x0;
            local_1118[4] = (int *)0x0;
            local_1118[2] = (int *)local_1138;
            local_128 = uVar85;
            local_1150 = (int **)FUN_00282bf4();
            local_114c = 0x7fffffff;
            local_1154 = (int **)&DAT_00000008;
            local_1158 = 0xffffffff;
            local_1148 = local_1114;
            *local_1114 = (int *)0x0;
            local_1114[1] = (int *)0x0;
            FUN_0035b1b0(ppiVar41,ppiVar42,local_1134,local_112c);
            piVar30 = (int *)local_10c0[1];
            if (piVar30 == (int *)local_10c0[2]) {
              FUN_00033a18(local_10c0,&local_828);
            }
            else {
              if (piVar30 != (int *)0x0) {
                *piVar30 = (int)local_828;
              }
              local_10c0[1] = (int)(piVar30 + 1);
            }
            local_1134 = (float *)((int)local_1134 + 1);
          } while (local_10fc != local_1134);
        }
      }
      if (*local_1108 != (int *)0x0) {
        operator_delete(*local_1108);
      }
      iVar21 = (int)(int *)local_1128 + 1;
      local_1128 = CONCAT44(local_1128._4_4_,iVar21);
      FUN_00051af0(local_1138);
      FUN_00050150(local_1120);
      FUN_00050150(local_110c);
      pvVar46 = (void *)*local_1110;
      local_1140 = CONCAT44(local_1140._4_4_,(int)(float *)local_1140 + 4);
    } while (iVar21 < local_1110[1] - (int)pvVar46 >> 2);
  }
  iVar21 = local_10c0[1];
  iVar13 = local_10c0[2];
  *local_1110 = *local_10c0;
  local_1110[1] = iVar21;
  local_1110[2] = iVar13;
  *local_10c0 = 0;
  local_10c0[1] = 0;
  local_10c0[2] = 0;
  if (pvVar46 != (void *)0x0) {
    operator_delete(pvVar46);
  }
  local_e10[0] = auStack_e08;
  FUN_0013266c(local_e10,"3","");
  FUN_000723e8(local_10d8,local_e10);
  if (local_e10[0] != auStack_e08) {
    operator_delete(local_e10[0]);
  }
  FUN_00132790(auStack_c50);
  local_1090 = &local_fbc;
  local_fbc = 0;
  local_fb8 = 0;
  local_fb4 = 0;
  local_128 = CONCAT44(*(undefined4 *)local_107c[10],((undefined4 *)local_107c[10])[1]);
  local_1114 = &local_748;
  FUN_002a365c(&local_748,local_112c,*local_107c & 0xfff);
  ppiVar41 = local_1100;
  FUN_0012ab50(local_1100,&local_748);
  FUN_00069330(&local_748);
  piVar30 = ppiVar41[2];
  if (0 < (int)piVar30) {
    iVar21 = 0;
    piVar37 = local_1100[3];
    do {
      if (0 < (int)piVar37) {
        iVar13 = 0;
        do {
          if (*(int *)((int)local_c40 + *local_c24 * iVar21 + iVar13 * 4) == 0xff00) {
            *(undefined1 *)((int)local_1100[4] + iVar13 + *local_1100[0xb] * iVar21) = 0xff;
            piVar37 = local_1100[3];
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)piVar37);
        piVar30 = local_1100[2];
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < (int)piVar30);
  }
  local_109c = local_fb0;
  local_1084 = local_fb0 + 3;
  local_fb0[0] = 0;
  local_fb0[1] = 0;
  local_fb0[2] = 0;
  local_fb0[3] = 0;
  local_fb0[4] = 0;
  local_fb0[5] = 0;
  FUN_002829f4(local_112c,local_1100);
  local_1158 = 1;
  local_1154 = local_1118;
  local_1120[2] = local_109c;
  local_110c[2] = (float)local_1084;
  local_110c[1] = -2.75546e-40;
  local_1120[1] = (int *)0x8004000c;
  local_1120[3] = (int *)0x0;
  local_1120[4] = (int *)0x0;
  local_110c[3] = 0.0;
  local_110c[4] = 0.0;
  *local_1118 = (int *)0x0;
  local_1118[1] = (int *)0x0;
  *local_1120 = (int *)(local_10b0 + 8);
  *local_110c = (float)(local_10b0 + 8);
  FUN_0035aa14(local_112c,local_1120,local_110c,2);
  iVar21 = (local_109c[1] - *local_109c >> 2) * -0x55555555;
  if (0 < iVar21) {
    iVar3 = 0;
    iVar13 = 0;
    do {
      if (*(int *)(*local_1084 + iVar13 * 0x10 + 0xc) == -1) {
        local_1104 = local_10ec[999];
        local_120 = (ulonglong)(uint)(*local_109c + iVar3);
        local_128 = CONCAT44(0x8003000c,local_1104 + 8);
        local_118 = local_118 & 0xffffffff00000000;
        FUN_0035c1c8(local_112c,0);
        uVar28 = in_fpscr & 0xfffffff | (uint)((float)dVar72 < 1200.0) << 0x1f;
        in_fpscr = uVar28 | (uint)NAN((float)dVar72) << 0x1c;
        if ((byte)(uVar28 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar12 = 0;
          do {
            iVar45 = rand();
            local_1140 = (longlong)iVar45 * -0x5f5f5f5f;
            iVar12 = iVar12 + 1;
            *local_1108 = (int *)(iVar45 % 0xcc00 + 0x3300);
            FUN_000a9294(local_f50,local_1110);
            uVar28 = FUN_001a3438(local_f50,*local_1108);
            uVar28 = uVar28 ^ 1;
            if (0x9c4 < iVar12) {
              uVar28 = uVar28 | 1;
            }
            uVar57 = uVar28 & 0xff;
            if (local_f50[0] != (void *)0x0) {
              local_1140 = CONCAT44(local_1140._4_4_,uVar28) & 0xffffffff000000ff;
              operator_delete(local_f50[0]);
              uVar57 = (uint)(float *)local_1140;
            }
            ppiVar41 = local_1120;
          } while (uVar57 == 0);
          FUN_002829f4(local_1120,auStack_c50);
          pfVar22 = local_110c;
          local_120 = 0;
          local_118 = 0;
          local_1140 = CONCAT44(local_1140._4_4_,*local_1108);
          uVar85 = VectorSignedToFloat(*local_1108,(byte)(in_fpscr >> 0x16) & 3);
          *local_110c = (float)(local_1104 + 8);
          local_110 = 0;
          local_110c[3] = 0.0;
          local_110c[4] = 0.0;
          local_110c[2] = (float)local_109c;
          local_110c[1] = -3.67359e-40;
          local_128 = uVar85;
          local_1150 = (int **)FUN_00282bf4();
          local_1158 = 0xffffffff;
          local_1148 = local_1118;
          local_114c = 0x7fffffff;
          local_1154 = (int **)&DAT_00000008;
          *local_1118 = (int *)0x0;
          local_1118[1] = (int *)0x0;
          FUN_0035b1b0(ppiVar41,pfVar22,iVar13,local_112c);
          pfVar22 = (float *)local_1110[1];
          if (pfVar22 == (float *)local_1110[2]) {
            FUN_00033a18(local_1110,local_1108);
          }
          else {
            if (pfVar22 != (float *)0x0) {
              *pfVar22 = (float)*local_1108;
            }
            local_1110[1] = (int)(pfVar22 + 1);
          }
        }
      }
      iVar13 = iVar13 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar21 != iVar13);
  }
  if (local_1100[4] != (int *)0x0) {
    piVar30 = local_1100[1];
    if ((int)piVar30 < 3) {
      iVar13 = (int)local_1100[3] * (int)local_1100[2];
    }
    else {
      if ((int)piVar30 < 9) {
        iVar13 = 1;
        iVar21 = 0;
      }
      else {
        iVar13 = 1;
        iVar21 = 0;
        piVar37 = local_1100[10] + 0x1d;
        do {
          iVar21 = iVar21 + 8;
          HintPreloadData(piVar37);
          iVar13 = piVar37[-0x16] *
                   piVar37[-0x17] *
                   piVar37[-0x18] *
                   piVar37[-0x19] *
                   piVar37[-0x1a] * piVar37[-0x1b] * piVar37[-0x1c] * piVar37[-0x1d] * iVar13;
          piVar37 = piVar37 + 8;
        } while (((int)piVar30 - 9U & 0xfffffff8) + 8 != iVar21);
      }
      piVar37 = local_1100[10] + iVar21;
      do {
        iVar21 = iVar21 + 1;
        iVar13 = *piVar37 * iVar13;
        piVar37 = piVar37 + 1;
      } while (iVar21 < (int)piVar30);
    }
    if (iVar13 != 0) {
      FUN_00060490(local_1100);
    }
  }
  local_128 = *(undefined8 *)local_109c;
  *local_109c = 0;
  local_120 = CONCAT44(local_120._4_4_,local_109c[2]);
  local_109c[1] = 0;
  local_109c[2] = 0;
  FUN_00051af0(local_112c);
  pvVar46 = (void *)*local_1084;
  local_1084[1] = 0;
  local_1084[2] = 0;
  *local_1084 = 0;
  if (pvVar46 != (void *)0x0) {
    operator_delete(pvVar46);
  }
  local_e28[0] = auStack_e20;
  FUN_0013266c(local_e28,"4","");
  FUN_000723e8(local_10d8,local_e28);
  if (local_e28[0] != auStack_e20) {
    operator_delete(local_e28[0]);
  }
  local_10e8 = &local_ebc;
  local_ebc = (undefined *)0x0;
  local_eb8 = 0;
  local_eb4 = 0;
  local_ed0 = 0.0;
  local_ecc = 0;
  local_ec8 = 0;
  local_10fc = &local_ed0;
  FUN_001355f8(&local_f5c,auStack_c50,local_1110,local_10e8);
  iVar21 = local_f58;
  fVar40 = local_f5c;
  puVar1 = local_112c;
  ppiVar41 = &local_828;
  local_128 = CONCAT44(local_ecc,local_ed0);
  local_120 = CONCAT44(local_120._4_4_,local_ec8);
  local_f5c = 0.0;
  local_f58 = 0;
  local_ed0 = fVar40;
  local_ecc = iVar21;
  local_f54 = 0;
  local_10fc = &local_ed0;
  FUN_00108138(local_112c);
  FUN_00108138(&local_f5c);
  puVar31 = (undefined1 *)((local_ecc - (int)local_ed0 >> 2) * -0x55555555);
  local_128 = CONCAT44(*local_c28,local_c28[1]);
  local_1070 = puVar31;
  FUN_002a365c(ppiVar41,puVar1,0);
  FUN_0012ab50(local_110c,ppiVar41);
  FUN_00069330(ppiVar41);
  local_108c = local_ac8;
  iVar21 = 0;
  local_ac8[0] = 0;
  if ((int)puVar31 < 1) {
    local_128._0_4_ = (int *)*local_10fc;
  }
  else {
    local_128._0_4_ = (int *)*local_10fc;
    local_1078 = (undefined **)0x8003000c;
    local_1074 = (int *)0x8004000c;
    do {
      iVar13 = iVar21 * 2;
      local_1064 = *(int *)((int)(int *)local_128 + iVar21 * 0xc + 4) -
                   *(int *)((int)(int *)local_128 + iVar21 * 0xc);
      if (local_1064 >> 2 != 0) {
        if (0 < local_1064 >> 2) {
          local_106c = 0;
          local_10bc = local_9e8;
          do {
            piVar30 = local_10bc;
            iVar3 = *(int *)(*(int *)((int)(int *)local_128 + (iVar13 + iVar21) * 4) + local_106c);
            local_1060 = iVar3 * 3;
            local_128 = CONCAT44(*local_c28,local_c28[1]);
            local_105c = (int **)(iVar3 * 0xc);
            FUN_00133da0(local_10bc,local_112c,*local_10e8 + (iVar13 + iVar21) * 4,
                         *local_10e8 + (int)local_105c);
            iVar13 = *piVar30;
            iVar21 = piVar30[1];
            if ((iVar13 != iVar21) &&
               (local_1080 = (float *)(iVar21 - iVar13), 0 < ((int)local_1080 >> 2) * -0x55555555))
            {
              local_10d4 = (float *)0x0;
              local_1138 = &local_668;
              local_1104 = local_10ec[999];
LAB_00138018:
              ppiVar42 = local_1138;
              local_128._0_4_ = (int *)(local_1104 + 8);
              local_128._4_4_ = (float)local_1078;
              local_120 = (ulonglong)(uint)(iVar13 + (int)local_10d4);
              local_118 = local_118 & 0xffffffff00000000;
              FUN_0035bfc0(local_1138,local_112c);
              local_10f0 = (undefined **)*ppiVar42;
              piVar37 = ppiVar42[1];
              iVar21 = 0;
              piVar48 = ppiVar42[3];
              local_1134 = (float *)((int)ppiVar42[2] + (int)local_10f0);
              local_828 = (int *)0x0;
              local_10a4 = (float *)((int)local_1134 - 1);
              piVar30 = (int *)((int)piVar37 + (int)piVar48);
              local_10a0 = (int)piVar30 + -1;
              local_824 = (int **)0x0;
              local_820 = (int **)0x0;
              if (0xe < (int)local_10f0) {
                iVar21 = (int)local_10f0 - 0xf;
              }
              local_10f8 = (int **)piVar37;
              local_10e0 = piVar30;
              local_1140._0_4_ = (float *)piVar48;
              if ((int)piVar37 < (int)piVar30) {
                iVar13 = (int)local_10f0 - 1;
                local_111c = (int **)(((int)local_10f0 - 2U) * 4);
                local_1128 = CONCAT44(local_1128._4_4_,iVar13 * 4);
                piVar48 = piVar37;
                do {
                  local_128._0_4_ = (int *)0x0;
                  if ((iVar21 <= iVar13) &&
                     (*(int *)((int)local_c40 + (int)(int *)local_1128 + *local_c24 * (int)piVar48)
                      != 0)) {
                    ppiVar42 = local_111c;
                    iVar3 = iVar13;
                    piVar30 = (int *)0x1;
                    do {
                      local_128._0_4_ = piVar30;
                      iVar3 = iVar3 + -1;
                      if (iVar3 < iVar21) break;
                      piVar32 = (int *)((int)(*local_c24 * (int)piVar48 + (int)local_c40) +
                                       (int)ppiVar42);
                      ppiVar42 = ppiVar42 + -1;
                      piVar30 = (int *)((int)(int *)local_128 + 1);
                    } while (*piVar32 != 0);
                  }
                  local_1130 = local_820;
                  if (local_824 == local_820) {
                    FUN_00033a18(ppiVar41,local_112c);
                    local_1140._0_4_ = (float *)local_1138[3];
                    piVar37 = local_1138[1];
                    piVar30 = (int *)((int)piVar37 + (int)(float *)local_1140);
                    if ((int)piVar30 <= (int)((int)piVar48 + 1U)) goto LAB_00138524;
                  }
                  else {
                    if (local_824 != (int **)0x0) {
                      *local_824 = (int *)local_128;
                      piVar37 = local_1138[1];
                      local_1140._0_4_ = (float *)local_1138[3];
                    }
                    local_824 = local_824 + 1;
                    piVar30 = (int *)((int)piVar37 + (int)(float *)local_1140);
                    if ((int)piVar30 <= (int)((int)piVar48 + 1U)) goto LAB_00138524;
                  }
                  piVar48 = (int *)((int)piVar48 + 1);
                } while( true );
              }
              if (0 < (int)piVar48) goto LAB_00138532;
              if ((int)((int)local_1134 + 0xdU) < (int)(local_c44 - 1)) goto LAB_00138692;
              goto LAB_00138f5e;
            }
LAB_00138f98:
            ppiVar42 = local_105c;
            pfVar22 = local_10fc;
            iVar21 = FUN_00108164(*(undefined4 *)((int)*local_10fc + local_1060 * 4),
                                  *(undefined4 *)((int)local_105c + (int)*local_10fc + 4),local_108c
                                 );
            if (iVar21 != *(int *)((int)ppiVar42 + (int)*pfVar22 + 4)) {
              FUN_001095f0();
            }
            iVar3 = local_106c + 4;
            local_106c = iVar3;
            FUN_00051af0(local_10bc);
            iVar21 = *local_108c;
            local_128._0_4_ = (int *)*local_10fc;
            iVar13 = iVar21 << 1;
          } while (local_1064 != iVar3);
        }
        *(undefined4 *)((int)(int *)local_128 + (iVar13 + iVar21) * 4 + 4) =
             *(undefined4 *)((int)(int *)local_128 + (iVar13 + iVar21) * 4);
      }
      iVar21 = iVar21 + 1;
      *local_108c = iVar21;
    } while (iVar21 < (int)local_1070);
  }
  puVar1 = local_112c;
  *local_10fc = 0.0;
  local_128._4_4_ = local_10fc[1];
  local_120._0_4_ = (undefined *)local_10fc[2];
  local_10fc[1] = 0.0;
  local_10fc[2] = 0.0;
  FUN_00108138(local_112c);
  local_128 = *(undefined8 *)local_10e8;
  *local_10e8 = (undefined *)0x0;
  local_120 = CONCAT44(local_120._4_4_,local_10e8[2]);
  local_10e8[1] = (undefined *)0x0;
  local_10e8[2] = (undefined *)0x0;
  FUN_00051af0(puVar1);
  if (0 < (int)local_1070) {
    local_1134 = (float *)((int)local_1070 << 2);
    pfVar22 = (float *)0x0;
    local_10bc = local_9e8;
    do {
      piVar30 = local_10bc;
      piVar37 = (int *)*local_c28;
      *local_1120 = (int *)local_c28[1];
      local_1120[1] = piVar37;
      FUN_002a365c(local_10bc,local_1120,0);
      FUN_0012ab50(local_112c,piVar30);
      FUN_00069330(piVar30);
      if (0 < (int)local_c48) {
        iVar21 = 0;
        do {
          if (0 < (int)local_c44) {
            iVar13 = 0;
            do {
              while ((*(int *)((int)local_c40 + *local_c24 * iVar21 + iVar13 * 4) ==
                      *(int *)(*local_1110 + (int)pfVar22) &&
                     (*(char *)(*(int *)local_110c[0xb] * iVar21 + (int)local_110c[4] + iVar13) ==
                      '\0'))) {
                *(undefined1 *)(*local_fc * iVar21 + (int)local_118 + iVar13) = 0xff;
                iVar13 = iVar13 + 1;
                if ((int)local_c44 <= iVar13) goto LAB_00139180;
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 < (int)local_c44);
          }
LAB_00139180:
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)local_c48);
      }
      local_1138 = &local_668;
      *local_1114 = (int *)0x0;
      local_1114[1] = (int *)0x0;
      local_1114[2] = (int *)0x0;
      local_668 = (int *)0x0;
      local_664 = 0;
      local_660 = 0;
      FUN_002829f4(local_1120,local_112c);
      local_1158 = 1;
      local_1108[1] = (int *)0x8003001c;
      local_1118[2] = (int *)local_1114;
      local_1108[3] = (int *)0x0;
      local_1108[4] = (int *)0x0;
      local_1108[2] = (int *)local_1138;
      local_828 = (int *)0x0;
      local_824 = (int **)0x0;
      local_1118[1] = (int *)0x8004000c;
      *local_1108 = (int *)(local_10b0 + 8);
      local_1118[3] = (int *)0x0;
      local_1118[4] = (int *)0x0;
      *local_1118 = (int *)(local_10b0 + 8);
      local_1154 = ppiVar41;
      FUN_0035aa14(local_1120,local_1118,local_1108,0);
      FUN_00060490(local_112c);
      piVar30 = *local_1114;
      iVar21 = ((int)local_1114[1] - (int)piVar30 >> 2) * -0x55555555;
      if (1 < iVar21) {
        iVar13 = 1;
        local_1104 = local_10ec[999];
        local_1140 = CONCAT44(local_1140._4_4_,local_1104 + 8);
        while( true ) {
          local_1120[3] = (int *)0x0;
          local_1120[4] = (int *)0x0;
          *local_1120 = (int *)(float *)local_1140;
          local_1120[1] = (int *)0x8003000c;
          local_1120[2] = piVar30;
          FUN_0035c1c8(local_1120,0);
          piVar30 = *local_1114;
          local_1118[3] = (int *)0x0;
          local_1118[4] = (int *)0x0;
          *local_1118 = (int *)(float *)local_1140;
          local_1118[1] = (int *)0x8003000c;
          local_1118[2] = piVar30 + iVar13 * 3;
          FUN_0035c1c8(local_1118,0);
          in_fpscr = in_fpscr & 0xfffffff;
          iVar13 = iVar13 + 1;
          if (iVar21 == iVar13) break;
          piVar30 = *local_1114;
        }
        iVar21 = 0;
        do {
          ppiVar42 = local_1118;
          if (iVar21 != 0) {
            FUN_002829f4(local_1118,local_110c);
            local_1108[3] = (int *)0x0;
            local_1108[2] = (int *)local_1114;
            local_1108[4] = (int *)0x0;
            local_1108[1] = (int *)0x8004000c;
            local_1120[2] = (int *)0x0;
            local_1120[3] = (int *)0x0;
            local_1120[4] = (int *)0x0;
            local_1120[5] = (int *)0x0;
            local_1120[6] = (int *)0x0;
            local_1120[7] = (int *)0x0;
            local_1120[0] = (int *)0x0;
            local_1120[1] = (int *)0x406fe000;
            *local_1108 = (int *)(local_1104 + 8);
            local_1150 = (int **)FUN_00282bf4();
            local_114c = 0x7fffffff;
            local_1154 = (int **)&DAT_00000008;
            local_1158 = 0xffffffff;
            local_828 = (int *)0x0;
            local_824 = (int **)0x0;
            local_1148 = ppiVar41;
            FUN_0035b1b0(ppiVar42,local_1108,iVar21,local_1120);
          }
          iVar21 = iVar21 + 1;
        } while (iVar13 != iVar21);
      }
      if (*local_1138 != (int *)0x0) {
        operator_delete(*local_1138);
      }
      pfVar22 = pfVar22 + 1;
      FUN_00051af0(local_1114);
      FUN_00050150(local_112c);
    } while (local_1134 != pfVar22);
  }
  local_10f0 = &local_ea8;
  local_1078 = &local_e94;
  local_ea8 = (undefined *)0x0;
  local_ea4 = 0;
  local_ea0 = 0;
  local_e94 = (undefined *)0x0;
  local_e90 = 0;
  local_e8c = 0;
  FUN_002829f4(local_112c,local_110c);
  ppuVar15 = local_1078;
  local_1154 = local_1108;
  local_1158 = 1;
  local_1120[1] = (int *)0x8004000c;
  local_1120[2] = (int *)local_10f0;
  local_1120[3] = (int *)0x0;
  local_1120[4] = (int *)0x0;
  local_1118[1] = (int *)0x8003001c;
  local_1118[3] = (int *)0x0;
  local_1118[4] = (int *)0x0;
  local_1118[2] = (int *)local_1078;
  *local_1108 = (int *)0x0;
  local_1108[1] = (int *)0x0;
  *local_1120 = (int *)(local_10b0 + 8);
  *local_1118 = (int *)(local_10b0 + 8);
  FUN_0035aa14(local_112c,local_1120,local_1118,0);
  FUN_00060490(local_110c);
  puVar8 = *ppuVar15;
  *ppuVar15 = (undefined *)0x0;
  ppuVar15[1] = (undefined *)0x0;
  ppuVar15[2] = (undefined *)0x0;
  if (puVar8 != (undefined *)0x0) {
    operator_delete(puVar8);
  }
  puVar8 = *local_10f0;
  local_10f8 = (int **)(((int)local_10f0[1] - (int)puVar8 >> 2) * -0x55555555);
  if (0 < (int)local_10f8) {
    local_1134 = (float *)0x0;
    local_1138 = (int **)0x0;
    local_10d4 = (float *)0x8003000c;
    local_1104 = local_10ec[999];
    local_1128 = CONCAT44(local_1128._4_4_,0x8004000c);
    while( true ) {
      local_128 = CONCAT44(local_10d4,local_1104 + 8);
      local_120 = ZEXT48(puVar8 + (int)local_1134);
      local_118 = local_118 & 0xffffffff00000000;
      FUN_0035bfc0(local_1108,local_112c);
      uVar57 = local_1110[1] - *local_1110;
      uVar28 = (int)uVar57 >> 2;
      if (uVar28 == 0) {
        piVar30 = (int *)0x0;
      }
      else {
        if (0x3fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        piVar30 = operator_new(uVar57);
        memset(piVar30,0,uVar57);
      }
      piVar37 = local_1110;
      if ((int)*local_1108 < 1) {
        piVar48 = (int *)0x0;
      }
      else {
        piVar48 = (int *)((int)*local_1108 - 1);
      }
      if ((int)local_1108[1] < 1) {
        ppiVar42 = (int **)0x0;
      }
      else {
        ppiVar42 = (int **)((int)local_1108[1] - 1);
      }
      if ((int)((int)piVar48 + (int)local_1108[2] + 1U) < (int)local_c44) {
        ppiVar52 = (int **)((int)local_1108[2] + 2);
      }
      else {
        ppiVar52 = (int **)(local_c44 - (int)piVar48);
      }
      if ((int)((int)ppiVar42 + (int)local_1108[3] + 1U) < (int)local_c48) {
        iVar21 = (int)local_1108[3] + 2;
      }
      else {
        iVar21 = local_c48 - (int)ppiVar42;
      }
      local_1140 = CONCAT44(local_1140._4_4_,iVar21);
      if (0 < (int)ppiVar52) {
        iVar3 = (int)piVar48 << 2;
        iVar13 = local_1110[1];
        local_10e0 = (int *)((int)ppiVar42 + iVar21 + -1);
        local_1130 = (int **)0x0;
        local_111c = ppiVar42;
        local_10c4 = piVar48;
        do {
          local_128._0_4_ =
               (int *)*(undefined4 *)((int)local_c40 + iVar3 + *local_c24 * (int)local_111c);
          iVar21 = FUN_00108164(*piVar37,iVar13,local_112c);
          iVar13 = piVar37[1];
          iVar12 = *piVar37;
          if (iVar13 != iVar21) {
            iVar21 = iVar21 - iVar12;
            *(int *)((int)piVar30 + iVar21) = *(int *)((int)piVar30 + iVar21) + 1;
          }
          iVar21 = iVar3 + *local_c24 * (int)local_10e0;
          iVar3 = iVar3 + 4;
          local_128 = CONCAT44(local_128._4_4_,*(undefined4 *)((int)local_c40 + iVar21));
          iVar21 = FUN_00108164(iVar12,iVar13,local_112c);
          iVar13 = piVar37[1];
          if (iVar13 != iVar21) {
            *(int *)((int)piVar30 + (iVar21 - *piVar37)) =
                 *(int *)((int)piVar30 + (iVar21 - *piVar37)) + 1;
          }
          local_1130 = (int **)((int)local_1130 + 1);
        } while (ppiVar52 != local_1130);
        ppiVar42 = local_111c;
        piVar48 = local_10c4;
      }
      piVar37 = local_1110;
      if (0 < (int)(float *)local_1140) {
        iVar21 = local_1110[1];
        ppiVar23 = (int **)((int)(float *)local_1140 + (int)ppiVar42);
        local_1140 = CONCAT44(local_1140._4_4_,((int)piVar48 + (int)ppiVar52 + -1) * 4);
        local_1130 = ppiVar41;
        do {
          local_128._0_4_ =
               (int *)*(undefined4 *)
                       ((int)local_c40 + (int)piVar48 * 4 + *local_c24 * (int)ppiVar42);
          iVar21 = FUN_00108164(*piVar37,iVar21,local_112c);
          iVar13 = piVar37[1];
          iVar3 = *piVar37;
          if (iVar13 != iVar21) {
            iVar21 = iVar21 - iVar3;
            *(int *)((int)piVar30 + iVar21) = *(int *)((int)piVar30 + iVar21) + 1;
          }
          iVar21 = *local_c24 * (int)ppiVar42;
          ppiVar42 = (int **)((int)ppiVar42 + 1);
          local_128 = CONCAT44(local_128._4_4_,
                               *(undefined4 *)((int)local_c40 + (int)(float *)local_1140 + iVar21));
          iVar13 = FUN_00108164(iVar3,iVar13,local_112c);
          iVar21 = piVar37[1];
          if (iVar21 != iVar13) {
            *(int *)((int)piVar30 + (iVar13 - *piVar37)) =
                 *(int *)((int)piVar30 + (iVar13 - *piVar37)) + 1;
          }
        } while (ppiVar23 != ppiVar42);
        ppiVar41 = local_1130;
      }
      ppiVar42 = local_1120;
      iVar21 = *piVar30;
      if ((int)uVar28 < 2) {
        iVar13 = 0;
      }
      else {
        if ((int)uVar28 < 10) {
          iVar3 = 0;
          iVar12 = 1;
        }
        else {
          piVar37 = piVar30 + 0x15;
          iVar13 = 2;
          iVar3 = 0;
          iVar12 = 1;
          do {
            iVar45 = piVar37[-0x14];
            if (iVar21 < iVar45) {
              iVar3 = iVar12;
            }
            if (iVar45 < iVar21) {
              iVar45 = iVar21;
            }
            iVar21 = piVar37[-0x11];
            if (iVar45 < piVar37[-0x13]) {
              iVar45 = piVar37[-0x13];
              iVar3 = iVar13;
            }
            iVar66 = piVar37[-0xf];
            if (iVar45 < piVar37[-0x12]) {
              iVar45 = piVar37[-0x12];
              iVar3 = iVar12 + 2;
            }
            iVar55 = piVar37[-0x10];
            iVar38 = iVar12 + 3;
            iVar13 = iVar13 + 8;
            if (iVar21 <= iVar45) {
              iVar21 = iVar45;
              iVar38 = iVar3;
            }
            iVar3 = iVar12 + 4;
            if (iVar55 <= iVar21) {
              iVar55 = iVar21;
              iVar3 = iVar38;
            }
            iVar38 = piVar37[-0xe];
            iVar45 = iVar12 + 5;
            iVar21 = piVar37[-0xd];
            if (iVar66 <= iVar55) {
              iVar66 = iVar55;
              iVar45 = iVar3;
            }
            iVar55 = iVar12 + 6;
            if (iVar38 <= iVar66) {
              iVar38 = iVar66;
              iVar55 = iVar45;
            }
            iVar3 = iVar12 + 7;
            if (iVar21 <= iVar38) {
              iVar3 = iVar55;
            }
            if (iVar21 < iVar38) {
              iVar21 = iVar38;
            }
            HintPreloadData(piVar37);
            iVar12 = iVar12 + 8;
            piVar37 = piVar37 + 8;
          } while (iVar13 < (int)(uVar28 - 7));
        }
        piVar37 = piVar30 + iVar12;
        do {
          iVar13 = iVar3 << 2;
          if (iVar21 < *piVar37) {
            iVar21 = *piVar37;
            iVar13 = (int)piVar37 - (int)piVar30;
            iVar3 = iVar12;
          }
          iVar12 = iVar12 + 1;
          piVar37 = piVar37 + 1;
        } while (iVar12 < (int)uVar28);
      }
      if (iVar21 == 0) {
        iVar21 = 0;
        do {
          iVar13 = rand();
          local_f74 = (void *)0x0;
          local_f70 = (void *)0x0;
          iVar21 = iVar21 + 1;
          local_f6c = 0;
          pvVar46 = (void *)*local_1110;
          uVar28 = local_1110[1] - (int)pvVar46;
          piVar37 = (int *)(iVar13 % 0xcc00 + 0x3300);
          local_1140 = CONCAT44(local_1140._4_4_,piVar37);
          *local_1114 = piVar37;
          if ((int)uVar28 >> 2 == 0) {
            iVar13 = 0;
            local_f70 = (void *)0x0;
            uVar57 = uVar28;
          }
          else {
            if (0x3fffffff < (uint)((int)uVar28 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            local_f70 = operator_new(uVar28);
            pvVar46 = (void *)*local_1110;
            uVar57 = local_1110[1] - (int)pvVar46;
            local_1140 = CONCAT44(local_1140._4_4_,*local_1114);
            iVar13 = (int)uVar57 >> 2;
          }
          local_f6c = uVar28 + (int)local_f70;
          local_f74 = local_f70;
          if (iVar13 != 0) {
            local_f70 = memmove(local_f70,pvVar46,uVar57);
          }
          local_f70 = (void *)((int)local_f70 + uVar57);
          bVar2 = FUN_001a3438(&local_f74,(float *)local_1140);
          bVar2 = bVar2 ^ 1;
          if (0x9c4 < iVar21) {
            bVar2 = bVar2 | 1;
          }
          if (local_f74 != (void *)0x0) {
            operator_delete(local_f74);
          }
          ppiVar42 = local_1120;
        } while (bVar2 == 0);
        FUN_002829f4(local_1120,auStack_c50);
        ppiVar23 = local_1114;
        ppiVar52 = local_1118;
        piVar37 = *local_1114;
        local_120 = 0;
        local_118 = 0;
        local_1140 = CONCAT44(local_1140._4_4_,piVar37);
        local_1118[1] = (int *)local_1128;
        uVar85 = VectorSignedToFloat(piVar37,(byte)(in_fpscr >> 0x16) & 3);
        *local_1118 = (int *)(local_1104 + 8);
        local_110 = 0;
        local_1118[3] = (int *)0x0;
        local_1118[4] = (int *)0x0;
        local_1118[2] = (int *)local_10f0;
        local_128 = uVar85;
        local_1150 = (int **)FUN_00282bf4();
        local_1148 = &local_668;
        local_114c = 0x7fffffff;
        local_1154 = (int **)&DAT_00000008;
        local_1158 = 0xffffffff;
        local_668 = (int *)0x0;
        local_664 = 0;
        FUN_0035b1b0(ppiVar42,ppiVar52,local_1138,local_112c);
        pfVar22 = (float *)local_1110[1];
        if (pfVar22 == (float *)local_1110[2]) {
          FUN_00033a18(local_1110,local_1114);
        }
        else {
          if (pfVar22 != (float *)0x0) {
            *pfVar22 = (float)*ppiVar23;
          }
          local_1110[1] = (int)(pfVar22 + 1);
        }
      }
      else {
        FUN_002829f4(local_1120,auStack_c50);
        ppiVar52 = local_1118;
        iVar21 = *local_1110;
        local_1118[3] = (int *)0x0;
        local_1118[4] = (int *)0x0;
        local_1118[1] = (int *)local_1128;
        local_120 = 0;
        uVar85 = VectorSignedToFloat(*(undefined4 *)(iVar21 + iVar13),(byte)(in_fpscr >> 0x16) & 3);
        local_118 = 0;
        *local_1118 = (int *)(local_1104 + 8);
        local_110 = 0;
        local_1118[2] = (int *)local_10f0;
        local_128 = uVar85;
        local_1150 = (int **)FUN_00282bf4();
        local_1148 = &local_668;
        local_114c = 0x7fffffff;
        local_1154 = (int **)&DAT_00000008;
        local_1158 = 0xffffffff;
        local_668 = (int *)0x0;
        local_664 = 0;
        FUN_0035b1b0(ppiVar42,ppiVar52,local_1138,local_112c);
      }
      if (piVar30 != (int *)0x0) {
        operator_delete(piVar30);
      }
      local_1134 = local_1134 + 3;
      local_1138 = (int **)((int)local_1138 + 1);
      if (local_10f8 == local_1138) break;
      puVar8 = *local_10f0;
    }
  }
  puVar1 = local_112c;
  local_128 = *(undefined8 *)local_10fc;
  *local_10fc = 0.0;
  local_120._0_4_ = (undefined *)local_10fc[2];
  local_10fc[1] = 0.0;
  local_10fc[2] = 0.0;
  FUN_00108138(local_112c);
  ppuVar15 = local_10e8;
  local_128 = *(undefined8 *)local_10e8;
  *local_10e8 = (undefined *)0x0;
  local_120._0_4_ = local_10e8[2];
  local_10e8[1] = (undefined *)0x0;
  local_10e8[2] = (undefined *)0x0;
  FUN_00051af0(puVar1);
  FUN_001355f8(&local_f80,auStack_c50,local_1110,ppuVar15);
  pfVar22 = local_10fc;
  local_128 = *(undefined8 *)local_10fc;
  local_120 = CONCAT44(local_120._4_4_,local_10fc[2]);
  *local_10fc = local_f80;
  local_10fc[1] = local_f7c;
  local_10fc[2] = local_f78;
  local_f80 = 0.0;
  local_f7c = 0.0;
  local_f78 = 0.0;
  FUN_00108138(local_112c);
  FUN_00108138(&local_f80);
  fVar40 = *pfVar22;
  local_1064 = ((int)pfVar22[1] - (int)fVar40 >> 2) * -0x55555555;
  piVar30 = (int *)*local_1110;
  if (0 < local_1064) {
    local_111c = (int **)0x0;
    local_10f8 = (int **)0x0;
    local_106c = -0x7ffcfff4;
    local_1054 = (int *)0x8004000c;
    do {
      piVar37 = *(int **)((int)fVar40 + (int)local_111c);
      pfVar22 = (float *)piVar30[(int)local_10f8];
      if (*(int **)((int)local_111c + (int)fVar40 + 4) != piVar37) {
LAB_001399b8:
        iVar21 = *piVar37;
        local_1128 = CONCAT44(local_1128._4_4_,iVar21);
        FUN_001095f0();
        local_10d4 = (float *)(iVar21 * 3);
        local_1074 = (int *)*local_10e8;
        local_10c4 = (int *)((int)local_1074 + (int)local_111c);
        local_1130 = (int **)(iVar21 * 0xc);
        pfVar60 = *(float **)(*local_1110 + iVar21 * 4);
        local_10bc = local_1074 + iVar21 * 3;
        if ((*(int *)((int)local_1074 + (int)local_111c) != local_10c4[1]) &&
           (local_1074[iVar21 * 3] != local_10bc[1])) {
          local_10e0 = local_f2c;
          local_103c = *local_c28;
          local_1040 = local_c28[1];
          FUN_00133da0(local_10e0,&local_1040,local_10c4,local_10bc);
          piVar30 = local_10e0;
          ppiVar42 = local_1120;
          if ((local_10e0[1] - *local_10e0 >> 2) * -0x55555555 == 0) {
            FUN_00051af0(local_10e0);
            goto LAB_0013a1a2;
          }
          local_128 = CONCAT44(*local_c28,local_c28[1]);
          FUN_002a365c(local_1120,local_112c,0);
          FUN_0012ab50(apiStack_c18,ppiVar42);
          FUN_00069330(ppiVar42);
          iVar21 = *piVar30;
          local_1060 = (piVar30[1] - iVar21 >> 2) * -0x55555555;
          if (0 < local_1060) {
            local_1098 = (undefined8 *)0x0;
            local_10a0 = 0;
            local_1104 = local_10ec[999];
            do {
              ppiVar42 = local_1108;
              local_128 = CONCAT44(local_106c,local_1104 + 8);
              local_120 = (ulonglong)(uint)(iVar21 + (int)local_1098);
              local_118 = local_118 & 0xffffffff00000000;
              FUN_0035bfc0(local_1108,local_112c);
              if ((int)*ppiVar42 < 2) {
                iVar21 = 0;
              }
              else {
                iVar21 = (int)*ppiVar42 - 1;
              }
              local_1140 = CONCAT44(local_1140._4_4_,iVar21);
              if ((int)ppiVar42[1] < 2) {
                local_1138 = (int **)0x0;
              }
              else {
                local_1138 = (int **)((int)ppiVar42[1] - 1);
              }
              if ((int)ppiVar42[2] + iVar21 + 1 < local_c0c) {
                local_10a4 = (float *)((int)ppiVar42[2] + 2);
              }
              else {
                local_10a4 = (float *)(local_c0c - iVar21);
              }
              if ((int)((int)local_1138 + (int)ppiVar42[3] + 1U) < local_c10) {
                local_1134 = (float *)((int)ppiVar42[3] + 2);
              }
              else {
                local_1134 = (float *)(local_c10 - (int)local_1138);
              }
              if ((int)local_10a4 < 1) {
                if ((int)local_1134 < 1) goto LAB_00139e18;
                iVar3 = 0;
                iVar12 = 0;
                iVar13 = 0;
LAB_00139d98:
                pfVar4 = (float *)0x0;
                local_1140 = CONCAT44(local_1140._4_4_,apiStack_c18);
                puVar10 = (uint *)((int)local_c40 + *local_c24 * (int)local_1138 + iVar21 * 4);
                do {
                  pfVar9 = (float *)*puVar10;
                  pfVar4 = (float *)((int)pfVar4 + 1);
                  pfVar62 = (float *)puVar10[(int)local_10a4 - 1];
                  puVar10 = (uint *)((int)puVar10 + *local_c24);
                  if (pfVar22 == pfVar9) {
                    iVar12 = iVar12 + 1;
                  }
                  if (pfVar60 == pfVar9) {
                    iVar13 = iVar13 + 1;
                  }
                  if (pfVar9 == (float *)0x0) {
                    iVar3 = iVar3 + 1;
                  }
                  if (pfVar22 == pfVar62) {
                    iVar12 = iVar12 + 1;
                  }
                  if (pfVar60 == pfVar62) {
                    iVar13 = iVar13 + 1;
                  }
                  if (pfVar62 == (float *)0x0) {
                    iVar3 = iVar3 + 1;
                  }
                } while (local_1134 != pfVar4);
              }
              else {
                local_105c = local_c40;
                local_1058 = (int **)(*local_c24 * (int)local_1138);
                local_1070 = (undefined1 *)(*local_c24 * ((int)local_1138 + (int)local_1134 + -1));
                if ((int)local_10a4 < 9) {
                  iVar3 = 0;
                  iVar13 = 0;
                  iVar12 = 0;
                  pfVar4 = (float *)0x0;
                }
                else {
                  iVar3 = 0;
                  local_1080 = (float *)(((int)local_10a4 - 9U & 0xfffffff8) + 8);
                  iVar45 = (int)(local_1058 + iVar21 + 9) + (int)local_c40;
                  puVar31 = local_1070 + iVar21 * 4 + 0x24 + (int)local_c40;
                  iVar13 = 0;
                  iVar12 = 0;
                  pfVar4 = (float *)0x0;
                  do {
                    pfVar62 = *(float **)(iVar45 + -0x24);
                    pfVar4 = pfVar4 + 2;
                    pfVar67 = *(float **)(puVar31 + -0x24);
                    pfVar9 = *(float **)(iVar45 + -0x20);
                    if (pfVar22 == pfVar62) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar62) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar62 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    if (pfVar22 == pfVar67) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar67 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    if (pfVar60 == pfVar67) {
                      iVar13 = iVar13 + 1;
                    }
                    pfVar62 = *(float **)(puVar31 + -0x20);
                    if (pfVar22 == pfVar9) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar9) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar9 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    pfVar9 = *(float **)(iVar45 + -0x1c);
                    pfVar67 = *(float **)(puVar31 + -0x1c);
                    if (pfVar22 == pfVar62) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar62) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar62 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    if (pfVar22 == pfVar9) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar9) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar9 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    pfVar9 = *(float **)(iVar45 + -0x18);
                    if (pfVar22 == pfVar67) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar67) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar67 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    pfVar62 = *(float **)(puVar31 + -0x18);
                    if (pfVar22 == pfVar9) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar9) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar9 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    pfVar9 = *(float **)(iVar45 + -0x14);
                    if (pfVar22 == pfVar62) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar62) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar62 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    pfVar62 = *(float **)(puVar31 + -0x14);
                    if (pfVar22 == pfVar9) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar9) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar9 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    pfVar9 = *(float **)(iVar45 + -0x10);
                    if (pfVar22 == pfVar62) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar62) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar62 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    pfVar62 = *(float **)(puVar31 + -0x10);
                    if (pfVar22 == pfVar9) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar9) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar9 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    pfVar9 = *(float **)(iVar45 + -0xc);
                    if (pfVar60 == pfVar62) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar62 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    if (pfVar22 == pfVar62) {
                      iVar12 = iVar12 + 1;
                    }
                    pfVar62 = *(float **)(puVar31 + -0xc);
                    if (pfVar60 == pfVar9) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar9 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    pfVar67 = *(float **)(iVar45 + -8);
                    if (pfVar22 == pfVar9) {
                      iVar12 = iVar12 + 1;
                    }
                    pfVar9 = *(float **)(puVar31 + -8);
                    if (pfVar62 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    if (pfVar22 == pfVar62) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar62) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar22 == pfVar67) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar67) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar67 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    if (pfVar22 == pfVar9) {
                      iVar12 = iVar12 + 1;
                    }
                    if (pfVar60 == pfVar9) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar9 == (float *)0x0) {
                      iVar3 = iVar3 + 1;
                    }
                    HintPreloadData(iVar45);
                    iVar45 = iVar45 + 0x20;
                    HintPreloadData(puVar31);
                    puVar31 = puVar31 + 0x20;
                  } while (local_1080 != pfVar4);
                }
                puVar10 = (uint *)(local_1070 + (iVar21 + (int)pfVar4) * 4 + (int)local_c40);
                puVar68 = (uint *)((int)(local_1058 + iVar21 + (int)pfVar4) + (int)local_c40);
                do {
                  pfVar9 = (float *)*puVar68;
                  pfVar4 = (float *)((int)pfVar4 + 1);
                  pfVar62 = (float *)*puVar10;
                  if (pfVar22 == pfVar9) {
                    iVar12 = iVar12 + 1;
                  }
                  if (pfVar60 == pfVar9) {
                    iVar13 = iVar13 + 1;
                  }
                  if (pfVar9 == (float *)0x0) {
                    iVar3 = iVar3 + 1;
                  }
                  if (pfVar22 == pfVar62) {
                    iVar12 = iVar12 + 1;
                  }
                  if (pfVar60 == pfVar62) {
                    iVar13 = iVar13 + 1;
                  }
                  if (pfVar62 == (float *)0x0) {
                    iVar3 = iVar3 + 1;
                  }
                  puVar10 = puVar10 + 1;
                  puVar68 = puVar68 + 1;
                } while ((int)pfVar4 < (int)local_10a4);
                if (0 < (int)local_1134) goto LAB_00139d98;
              }
              uVar28 = iVar12 - iVar13;
              iVar21 = iVar3 * 3 >> 2;
              if ((int)((uVar28 ^ (int)uVar28 >> 0x1f) - ((int)uVar28 >> 0x1f)) < iVar21) {
                FUN_002829f4(local_1120,apiStack_c18);
                ppiVar42 = local_1118;
                local_120 = 0;
                local_118 = 0;
                local_1118[1] = local_1054;
                local_110 = 0;
                local_1118[3] = (int *)0x0;
                local_1118[4] = (int *)0x0;
                local_1118[2] = local_10e0;
                local_128 = 0x406fe00000000000;
                *local_1118 = (int *)(local_1104 + 8);
                local_1150 = (int **)FUN_00282bf4();
                local_1148 = &local_668;
                local_114c = 0x7fffffff;
                local_1154 = (int **)&DAT_00000008;
                local_1158 = 1;
                local_668 = (int *)0x0;
                local_664 = 0;
                FUN_0035b1b0(local_1120,ppiVar42,local_10a0,local_112c);
                pfVar4 = (float *)local_1108[3];
                piVar32 = local_1108[1];
                piVar37 = (int *)((int)piVar32 + (int)pfVar4);
                local_10a4 = (float *)((int)piVar37 - 1);
                piVar30 = *local_1108;
                piVar48 = local_1108[2];
                piVar63 = (int *)(((int)piVar30 + (int)piVar48) - 1);
                if (*(char *)((int)piVar32 * *local_bec + local_c08 + (int)piVar30) == '\0' ||
                    *(char *)(*local_bec * (int)local_10a4 + local_c08 + (int)piVar63) == '\0') {
                  piVar53 = piVar30;
                  piVar30 = piVar63;
                }
                else {
                  piVar53 = piVar63;
                }
                if ((int)piVar32 < (int)piVar37) {
                  iVar21 = 0;
                  iVar13 = 0;
                  local_1138 = (int **)*local_c24;
                  puVar10 = (uint *)((int)local_c40 +
                                    (int)local_1138 * (int)piVar32 + (int)piVar30 * 4);
                  piVar63 = piVar32;
                  do {
                    piVar63 = (int *)((int)piVar63 + 1);
                    pfVar9 = (float *)*puVar10;
                    puVar10 = (uint *)((int)puVar10 + (int)local_1138);
                    if (pfVar22 == pfVar9) {
                      iVar13 = iVar13 + 1;
                    }
                    if (pfVar60 == pfVar9) {
                      iVar21 = iVar21 + 1;
                    }
                  } while (piVar37 != piVar63);
                  if (iVar13 <= iVar21) goto LAB_0013a122;
                  local_1134 = pfVar22;
                  pfVar9 = pfVar60;
                }
                else {
LAB_0013a122:
                  local_1134 = pfVar60;
                  pfVar9 = pfVar22;
                }
                local_1140 = CONCAT44(local_1140._4_4_,pfVar9);
                ppiVar42 = (int **)((int)piVar30 - (int)piVar53);
                if ((int)ppiVar42 < 0) {
                  ppiVar42 = (int **)-(int)ppiVar42;
                }
                iVar21 = (int)piVar32 - (int)local_10a4;
                if (iVar21 < 0) {
                  iVar21 = -iVar21;
                }
                local_1080 = pfVar4;
                if (0 < (int)pfVar4) {
                  local_1138 = local_c40;
                  iVar13 = 0;
                  do {
                    if (0 < (int)piVar48) {
                      iVar3 = 0;
                      local_1140 = CONCAT44(local_1140._4_4_,iVar13);
                      do {
                        while( true ) {
                          iVar45 = (int)*local_1108 + iVar3;
                          iVar3 = iVar3 + 1;
                          iVar12 = ((int)local_1108[1] + iVar13) - (int)piVar32;
                          uVar28 = iVar45 - (int)piVar30 >> 0x1f;
                          if (iVar12 < 0) {
                            iVar12 = -iVar12;
                          }
                          iVar66 = *local_c24 * ((int)local_1108[1] + iVar13);
                          if ((int)ppiVar42 * iVar12 <=
                              (int)(iVar21 * ((iVar45 - (int)piVar30 ^ uVar28) - uVar28))) break;
                          *(float **)((int)local_c40 + iVar66 + iVar45 * 4) = local_1134;
                          piVar48 = local_1108[2];
                          if ((int)piVar48 <= iVar3) goto LAB_0013a0c4;
                        }
                        *(float **)((int)local_c40 + iVar66 + iVar45 * 4) = pfVar9;
                        piVar48 = local_1108[2];
                      } while (iVar3 < (int)piVar48);
LAB_0013a0c4:
                      pfVar4 = (float *)local_1108[3];
                      local_1138 = ppiVar42;
                    }
                    iVar13 = iVar13 + 1;
                    local_10a4 = pfVar22;
                    local_1080 = pfVar60;
                    local_1070 = auStack_c50;
                    local_105c = apiStack_c18;
                    local_1058 = ppiVar41;
                  } while (iVar13 < (int)pfVar4);
                }
                if (0 < local_c10) {
                  iVar21 = 0;
                  do {
                    if (0 < local_c0c) {
                      iVar13 = 0;
                      do {
                        iVar3 = local_c08 + iVar13;
                        iVar13 = iVar13 + 1;
                        *(undefined1 *)(iVar3 + *local_bec * iVar21) = 0;
                      } while (iVar13 < local_c0c);
                    }
                    iVar21 = iVar21 + 1;
                  } while (iVar21 < local_c10);
                }
                bVar70 = false;
              }
              else {
                if (iVar21 <= (int)uVar28) goto LAB_00139e18;
                if (iVar13 - iVar12 < iVar21) {
                  bVar70 = false;
                }
                else {
                  bVar70 = true;
                }
              }
              local_1098 = (undefined8 *)((int)local_1098 + 0xc);
              local_10a0 = local_10a0 + 1;
              bVar71 = bVar70;
              if (local_1060 <= local_10a0) {
                bVar71 = true;
              }
              if (bVar71) goto LAB_0013a688;
              iVar21 = *local_10e0;
            } while( true );
          }
          goto LAB_0013a68e;
        }
        goto LAB_0013a1a2;
      }
LAB_0013a200:
      local_111c = local_111c + 3;
      local_10f8 = (int **)((int)local_10f8 + 1);
    } while ((int **)local_1064 != local_10f8);
  }
  piVar37 = (int *)local_1110[1];
  local_10f8 = (int **)((int)piVar37 - (int)piVar30);
  if ((int)local_10f8 < 4) {
    piVar48 = local_1110;
  }
  else {
    local_111c = (int **)0x8004000c;
    local_1134 = (float *)0x0;
    do {
      piVar30 = local_108c;
      piVar37 = (int *)*local_c28;
      *local_1120 = (int *)local_c28[1];
      local_1120[1] = piVar37;
      FUN_002a365c(local_108c,local_1120,0);
      FUN_0012ab50(local_112c,piVar30);
      FUN_00069330(piVar30);
      if (0 < (int)local_c48) {
        iVar21 = 0;
        do {
          if (0 < (int)local_c44) {
            iVar13 = 0;
            do {
              if (*(int *)((int)local_c40 + *local_c24 * iVar21 + iVar13 * 4) ==
                  *(int *)(*local_1110 + (int)local_1134)) {
                *(undefined1 *)(*local_fc * iVar21 + (int)local_118 + iVar13) = 0xff;
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 < (int)local_c44);
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)local_c48);
      }
      local_1138 = &local_668;
      *local_1114 = (int *)0x0;
      local_1114[1] = (int *)0x0;
      local_1114[2] = (int *)0x0;
      local_668 = (int *)0x0;
      local_664 = 0;
      local_660 = 0;
      FUN_002829f4(local_1120,local_112c);
      local_1158 = 1;
      local_1118[1] = (int *)local_111c;
      local_1108[1] = (int *)0x8003001c;
      local_1108[2] = (int *)local_1138;
      local_1118[2] = (int *)local_1114;
      local_1118[3] = (int *)0x0;
      local_1118[4] = (int *)0x0;
      local_1108[3] = (int *)0x0;
      local_1108[4] = (int *)0x0;
      *ppiVar41 = (int *)0x0;
      ppiVar41[1] = (int *)0x0;
      *local_1118 = (int *)(local_10b0 + 8);
      *local_1108 = (int *)(local_10b0 + 8);
      local_1154 = ppiVar41;
      FUN_0035aa14(local_1120,local_1118,local_1108,0);
      if ((int)local_118 != 0) {
        if ((int)local_128._4_4_ < 3) {
          iVar13 = local_120._4_4_ * (int)(undefined *)local_120;
        }
        else {
          if ((int)local_128._4_4_ < 9) {
            iVar13 = 1;
            iVar21 = 0;
          }
          else {
            iVar13 = 1;
            iVar21 = 0;
            iVar3 = (int)local_100 + 0x74;
            do {
              iVar21 = iVar21 + 8;
              HintPreloadData(iVar3);
              iVar13 = *(int *)(iVar3 + -0x58) *
                       *(int *)(iVar3 + -0x5c) *
                       *(int *)(iVar3 + -0x60) *
                       *(int *)(iVar3 + -100) *
                       *(int *)(iVar3 + -0x68) *
                       *(int *)(iVar3 + -0x6c) * *(int *)(iVar3 + -0x70) * *(int *)(iVar3 + -0x74) *
                       iVar13;
              iVar3 = iVar3 + 0x20;
            } while (((int)local_128._4_4_ - 9U & 0xfffffff8) + 8 != iVar21);
          }
          piVar30 = (int *)((int)local_100 + iVar21 * 4);
          do {
            iVar21 = iVar21 + 1;
            iVar13 = *piVar30 * iVar13;
            piVar30 = piVar30 + 1;
          } while (iVar21 < (int)local_128._4_4_);
        }
        if (iVar13 != 0) {
          FUN_00060490(local_112c);
        }
      }
      piVar30 = *local_1138;
      local_1138[1] = (int *)0x0;
      *local_1138 = (int *)0x0;
      local_1138[2] = (int *)0x0;
      if (piVar30 != (int *)0x0) {
        operator_delete(piVar30);
      }
      piVar30 = *local_1114;
      iVar21 = ((int)local_1114[1] - (int)piVar30 >> 2) * -0x55555555;
      if (iVar21 < 2) {
        if (iVar21 == 0) {
          *(undefined4 *)(*local_1110 + (int)local_1134) = 0xffffffff;
        }
      }
      else {
        ppiVar42 = (int **)0x0;
        iVar13 = 1;
        local_1104 = local_10ec[999];
        piVar37 = (int *)(local_1104 + 8);
        while( true ) {
          local_1120[3] = (int *)0x0;
          local_1120[4] = (int *)0x0;
          *local_1120 = piVar37;
          local_1120[1] = (int *)0x8003000c;
          local_1120[2] = piVar30;
          FUN_0035c1c8(local_1120,0);
          piVar30 = *local_1114;
          local_1118[3] = (int *)0x0;
          local_1118[4] = (int *)0x0;
          *local_1118 = piVar37;
          local_1118[1] = (int *)0x8003000c;
          local_1118[2] = piVar30 + iVar13 * 3;
          FUN_0035c1c8(local_1118,0);
          in_fpscr = in_fpscr & 0xfffffff;
          iVar13 = iVar13 + 1;
          if (iVar21 == iVar13) break;
          piVar30 = *local_1114;
        }
        local_1140 = local_1140 & 0xffffffff00000000;
        local_10e0 = (int *)0xa0a0a0a1;
        iVar21 = 0;
        do {
          if (iVar21 != 0) {
            local_1130 = (int **)0x0;
            do {
              iVar21 = rand();
              local_1130 = (int **)((int)local_1130 + 1);
              local_f8c = (void *)0x0;
              local_f88 = (void *)0x0;
              local_f84 = 0;
              local_1128._4_4_ =
                   (int)((ulonglong)((longlong)iVar21 * (longlong)(int)local_10e0) >> 0x20);
              pvVar46 = (void *)*local_1110;
              ppiVar52 = (int **)(local_1110[1] - (int)pvVar46);
              uVar28 = (int)ppiVar52 >> 2;
              local_908 = (int *)(iVar21 + ((local_1128._4_4_ + iVar21 >> 0xf) - (iVar21 >> 0x1f)) *
                                           -0xcc00 + 0x3300);
              if (uVar28 == 0) {
                ppiVar42 = ppiVar52;
              }
              local_1128 = CONCAT44(local_1128._4_4_,local_908);
              if (uVar28 == 0) {
                iVar21 = 0;
                local_f88 = (void *)0x0;
              }
              else {
                if (0x3fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                local_f88 = operator_new((uint)ppiVar52);
                pvVar46 = (void *)*local_1110;
                local_1128 = CONCAT44(local_1128._4_4_,local_908);
                ppiVar42 = (int **)(local_1110[1] - (int)pvVar46);
                iVar21 = (int)ppiVar42 >> 2;
              }
              local_f84 = (int)ppiVar52 + (int)local_f88;
              local_f8c = local_f88;
              if (iVar21 != 0) {
                local_f88 = memmove(local_f88,pvVar46,(size_t)ppiVar42);
              }
              local_f88 = (void *)((int)local_f88 + (int)ppiVar42);
              bVar2 = FUN_001a3438(&local_f8c,(int *)local_1128);
              bVar2 = bVar2 ^ 1;
              if (0x9c4 < (int)local_1130) {
                bVar2 = bVar2 | 1;
              }
              if (local_f8c != (void *)0x0) {
                operator_delete(local_f8c);
              }
            } while (bVar2 == 0);
            FUN_002829f4(local_1118,auStack_c50);
            ppiVar42 = local_1108;
            ppiVar52 = local_1120;
            uVar85 = VectorSignedToFloat(local_908,(byte)(in_fpscr >> 0x16) & 3);
            local_1108[1] = (int *)local_111c;
            local_1120[2] = (int *)0x0;
            local_1120[3] = (int *)0x0;
            local_1120[4] = (int *)0x0;
            local_1120[5] = (int *)0x0;
            local_1120[6] = (int *)0x0;
            local_1120[7] = (int *)0x0;
            local_1108[3] = (int *)0x0;
            local_1108[4] = (int *)0x0;
            local_1108[2] = (int *)local_1114;
            *local_1108 = (int *)(local_1104 + 8);
            *(undefined8 *)local_1120 = uVar85;
            local_1150 = (int **)FUN_00282bf4();
            local_114c = 0x7fffffff;
            local_1154 = (int **)&DAT_00000008;
            local_1158 = 0xffffffff;
            *ppiVar41 = (int *)0x0;
            ppiVar41[1] = (int *)0x0;
            local_1148 = ppiVar41;
            FUN_0035b1b0(local_1118,ppiVar42,(float *)local_1140,ppiVar52);
            piVar30 = (int *)local_1110[1];
            if (piVar30 == (int *)local_1110[2]) {
              FUN_00033a18(local_1110,&local_908);
            }
            else {
              if (piVar30 != (int *)0x0) {
                *piVar30 = (int)local_908;
              }
              local_1110[1] = (int)(piVar30 + 1);
            }
          }
          iVar21 = (int)(float *)local_1140 + 1;
          local_1140 = CONCAT44(local_1140._4_4_,iVar21);
        } while (iVar13 != iVar21);
      }
      if (*local_1138 != (int *)0x0) {
        operator_delete(*local_1138);
      }
      pfVar22 = local_1134 + 1;
      local_1134 = pfVar22;
      FUN_00051af0(local_1114);
      FUN_00050150(local_112c);
    } while ((int **)pfVar22 != local_10f8);
    piVar30 = (int *)*local_1110;
    piVar37 = (int *)local_1110[1];
    piVar48 = local_1110;
  }
  while (piVar30 != piVar37) {
    if (*piVar30 == -1) {
      piVar30 = (int *)FUN_001095f0(piVar48);
      piVar37 = (int *)piVar48[1];
    }
    else {
      piVar30 = piVar30 + 1;
    }
  }
  iVar21 = *local_1110;
  uVar28 = (int)piVar30 - iVar21;
  if (uVar28 >> 2 != 0) {
    local_1130 = (int **)0x8004000c;
    local_1128 = CONCAT44(local_1128._4_4_,0x8003001c);
    local_1140 = local_1140 & 0xffffffff00000000;
LAB_0013ac1a:
    puVar16 = local_1090;
    iVar13 = (int)(float *)local_1140 * 4;
    if (*(int *)(iVar21 + (int)(float *)local_1140 * 4) != 0) {
      puVar49 = (undefined4 *)FUN_00108164(*local_1090,local_1090[1],iVar21 + iVar13);
      puVar16 = (undefined4 *)puVar16[1];
      if (puVar16 == puVar49) {
        if (puVar16 == (undefined4 *)local_1090[2]) {
          FUN_00033a18(local_1090,*local_1110 + iVar13);
        }
        else {
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = *(undefined4 *)(*local_1110 + iVar13);
          }
          local_1090[1] = puVar16 + 1;
        }
        uVar28 = *local_1068;
        piVar30 = *(int **)local_1068[10];
        *local_1120 = (int *)((float *)local_1068[10])[1];
        local_1120[1] = piVar30;
        FUN_002a365c(auStack_ba8,local_1120,uVar28 & 0xfff);
        FUN_0012ab50(local_112c,auStack_ba8);
        FUN_00069330(auStack_ba8);
        if (local_c48 != 0) {
          uVar28 = 0;
          do {
            if (local_c44 != 0) {
              uVar57 = 0;
              do {
                if (*(int *)((int)local_c40 + *local_c24 * uVar28 + uVar57 * 4) ==
                    *(int *)(*local_1110 + iVar13)) {
                  *(undefined1 *)(*local_fc * uVar28 + (int)local_118 + uVar57) = 0xff;
                }
                uVar57 = uVar57 + 1;
              } while (uVar57 < local_c44);
            }
            uVar28 = uVar28 + 1;
          } while (uVar28 < local_c48);
        }
        iVar21 = (int)(undefined *)local_120;
        iVar13 = local_120._4_4_;
        if (0 < (int)(undefined *)local_120) {
          iVar3 = 0;
          local_1138 = (int **)&local_1050;
LAB_0013b43a:
          piVar30 = local_1110;
          iVar12 = iVar13 + -1;
          if (0 < iVar12) {
            iVar45 = 1;
            pcVar64 = (char *)((int)local_118 + *local_fc * iVar3);
            do {
              if ((*pcVar64 == '\0') && (cVar65 = pcVar64[1], cVar65 != '\0')) {
                if (iVar45 < iVar12) {
                  pcVar64 = (char *)(*local_fc * iVar3 + iVar12 + (int)local_118);
                  iVar12 = iVar13 + -2;
                  goto LAB_0013b488;
                }
                break;
              }
              bVar70 = iVar45 < iVar12;
              iVar45 = iVar45 + 1;
              pcVar64 = pcVar64 + 1;
            } while (bVar70);
          }
          goto LAB_0013b46e;
        }
LAB_0013b510:
        if (0 < iVar13) {
          iVar3 = 0;
          local_1138 = (int **)&local_104c;
          local_111c = ppiVar41;
LAB_0013b526:
          piVar30 = local_1110;
          iVar12 = iVar21 + -1;
          if (0 < iVar12) {
            iVar66 = *local_fc;
            pcVar26 = (char *)((int)local_118 + iVar3);
            iVar45 = 1;
            pcVar64 = pcVar26;
            do {
              if ((*pcVar64 == '\0') && (cVar65 = pcVar64[iVar66], cVar65 != '\0')) {
                if (iVar45 < iVar12) {
                  local_1134 = (float *)(iVar66 * iVar12 + iVar3 + (int)local_118);
                  iVar38 = 0;
                  iVar21 = iVar21 + -2;
                  goto LAB_0013b5c6;
                }
                break;
              }
              pcVar64 = pcVar64 + iVar66;
              bVar70 = iVar45 < iVar12;
              iVar45 = iVar45 + 1;
            } while (bVar70);
          }
          goto LAB_0013b564;
        }
        goto LAB_0013b65c;
      }
      goto LAB_0013b366;
    }
    goto LAB_0013ac2a;
  }
LAB_0013ac36:
  puVar1 = local_112c;
  local_128 = *(undefined8 *)local_10fc;
  *local_10fc = 0.0;
  local_120._0_4_ = (undefined *)local_10fc[2];
  local_10fc[1] = 0.0;
  local_10fc[2] = 0.0;
  FUN_00108138(local_112c);
  ppuVar15 = local_10e8;
  local_128 = *(undefined8 *)local_10e8;
  *local_10e8 = (undefined *)0x0;
  local_120._0_4_ = local_10e8[2];
  local_10e8[1] = (undefined *)0x0;
  local_10e8[2] = (undefined *)0x0;
  FUN_00051af0(puVar1);
  FUN_001355f8(local_fb0 + 6,auStack_c50,local_1110,ppuVar15);
  pfVar22 = local_10fc;
  local_128 = *(undefined8 *)local_10fc;
  local_120._0_4_ = (undefined *)local_10fc[2];
  local_10fc[1] = local_f94;
  local_10fc[2] = local_f90;
  *local_10fc = local_f98;
  local_f98 = 0.0;
  local_f94 = 0.0;
  local_f90 = 0.0;
  FUN_00108138(local_112c);
  FUN_00108138(local_fb0 + 6);
  fVar40 = *pfVar22;
  fVar47 = pfVar22[1];
  *local_1114 = (int *)0x0;
  iVar21 = ((int)fVar47 - (int)fVar40 >> 2) * -0x55555555;
  local_1128 = CONCAT44(local_1128._4_4_,iVar21);
  if (0 < iVar21) {
    local_1130 = (int **)0x8003000c;
    piVar30 = (int *)0x0;
    local_1104 = local_10ec[999];
LAB_0013ad36:
    local_120._0_4_ = *local_10e8 + (int)piVar30 * 0xc;
    local_1140 = CONCAT44(local_1140._4_4_,*local_10b8 + (int)piVar30 * 0xc);
    local_120._4_4_ = 0;
    local_118 = local_118 & 0xffffffff00000000;
    local_128 = CONCAT44(local_1130,local_1104 + 8);
    FUN_0035c1c8(local_112c,0);
    fVar40 = (float)dVar72;
    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar40 < 1200.0) << 0x1f |
               (uint)(fVar40 == 1200.0) << 0x1e | (uint)(1200.0 <= fVar40) << 0x1d;
    piVar30 = *local_1114;
    if ((int)in_fpscr < 0) {
      iVar13 = *(int *)((int)*local_10fc + (int)piVar30 * 0xc);
      iVar21 = *(int *)((int)*local_10fc + (int)piVar30 * 0xc + 4);
      if (iVar13 == iVar21) goto LAB_0013b822;
      local_1138 = (int **)(iVar21 - iVar13);
      p_Var54 = (_Rb_tree_node_base *)&puStack_204;
      piVar30 = (int *)0x0;
      local_1120[3] = (int *)p_Var54;
      local_1120[4] = (int *)p_Var54;
      puStack_204 = (undefined1 *)0x0;
      local_200 = 0;
      local_1120[5] = (int *)0x0;
      if (3 < (int)local_1138) {
        ppiVar41 = (int **)0x0;
        fVar40 = extraout_s9;
        fVar47 = extraout_s10;
        do {
          piVar30 = (int *)(iVar13 + (int)ppiVar41);
          iVar13 = *(int *)(iVar13 + (int)ppiVar41);
          puVar16 = (undefined4 *)((float *)local_1140)[1];
          puVar49 = (undefined4 *)*(float *)local_1140;
          iVar21 = *local_10b8 + iVar13 * 0xc;
          if (puVar49 == puVar16) {
            fVar74 = -3.4028235e+38;
            fVar73 = 3.4028235e+38;
            fVar84 = fVar73;
            fVar78 = fVar74;
          }
          else {
            puVar33 = puVar49 + 2;
            fVar74 = -3.4028235e+38;
            puVar18 = puVar16 + -6;
            bVar71 = (undefined4 *)0x16 < puVar16;
            bVar70 = puVar16 == (undefined4 *)&DAT_00000017;
            if (&DAT_00000017 < puVar16) {
              bVar71 = puVar33 <= puVar18;
              bVar70 = puVar18 == puVar33;
            }
            fVar78 = fVar74;
            if (!bVar71 || bVar70) {
              fVar73 = 3.4028235e+38;
              puVar17 = puVar49;
              fVar84 = fVar73;
            }
            else {
              fVar73 = 3.4028235e+38;
              fVar84 = fVar73;
              do {
                puVar17 = puVar33 + 6;
                fVar40 = (float)puVar33[5];
                fVar77 = (float)VectorSignedToFloat(puVar33[-2],(byte)(in_fpscr >> 0x16) & 3);
                fVar75 = (float)VectorSignedToFloat(*puVar33,(byte)(in_fpscr >> 0x16) & 3);
                uVar28 = in_fpscr & 0xfffffff;
                uVar57 = uVar28 | (uint)(fVar73 < fVar77) << 0x1f | (uint)(fVar73 == fVar77) << 0x1e
                ;
                uVar61 = uVar57 | (uint)(NAN(fVar73) || NAN(fVar77)) << 0x1c;
                fVar81 = (float)VectorSignedToFloat(puVar33[-1],(byte)(uVar61 >> 0x16) & 3);
                bVar2 = (byte)(uVar57 >> 0x18);
                uVar57 = uVar28 | (uint)(fVar74 < fVar77) << 0x1f | (uint)(fVar74 == fVar77) << 0x1e
                         | (uint)(fVar77 <= fVar74) << 0x1d;
                if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar61 >> 0x1c) & 1)) {
                  fVar73 = fVar77;
                }
                if (-1 < (int)uVar57) {
                  fVar47 = fVar74;
                }
                if ((int)uVar57 < 0) {
                  fVar47 = fVar77;
                }
                uVar57 = uVar28 | (uint)(fVar78 < fVar81) << 0x1f | (uint)(fVar78 == fVar81) << 0x1e
                         | (uint)(fVar81 <= fVar78) << 0x1d;
                if (fVar81 < fVar84) {
                  fVar84 = fVar81;
                }
                uVar61 = uVar28 | (uint)(fVar73 < fVar75) << 0x1f | (uint)(fVar73 == fVar75) << 0x1e
                ;
                uVar20 = uVar61 | (uint)(NAN(fVar73) || NAN(fVar75)) << 0x1c;
                fVar74 = (float)VectorSignedToFloat(puVar33[2],(byte)(uVar20 >> 0x16) & 3);
                fVar77 = (float)VectorSignedToFloat(puVar33[1],(byte)(uVar20 >> 0x16) & 3);
                fVar82 = (float)puVar33[2];
                if (-1 < (int)uVar57) {
                  fVar82 = fVar78;
                }
                if ((int)uVar57 < 0) {
                  fVar82 = fVar81;
                }
                bVar2 = (byte)(uVar61 >> 0x18);
                uVar57 = uVar28 | (uint)(fVar47 < fVar75) << 0x1f | (uint)(fVar47 == fVar75) << 0x1e
                         | (uint)(fVar75 <= fVar47) << 0x1d;
                if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar20 >> 0x1c) & 1)) {
                  fVar73 = fVar75;
                }
                if (-1 < (int)uVar57) {
                  fVar75 = fVar47;
                }
                fVar81 = (float)VectorSignedToFloat(puVar33[3],(byte)(uVar57 >> 0x16) & 3);
                uVar57 = uVar28 | (uint)(fVar82 < fVar77) << 0x1f | (uint)(fVar82 == fVar77) << 0x1e
                         | (uint)(fVar77 <= fVar82) << 0x1d;
                if (fVar77 < fVar84) {
                  fVar84 = fVar77;
                }
                fVar47 = (float)VectorSignedToFloat(puVar33[4],(byte)(uVar57 >> 0x16) & 3);
                if (-1 < (int)uVar57) {
                  fVar77 = fVar82;
                }
                uVar57 = uVar28 | (uint)(fVar74 < fVar75) << 0x1f | (uint)(fVar74 == fVar75) << 0x1e
                ;
                uVar61 = uVar57 | (uint)(NAN(fVar74) || NAN(fVar75)) << 0x1c;
                if ((int)(uVar28 | (uint)(fVar74 < fVar73) << 0x1f |
                          (uint)(fVar74 == fVar73) << 0x1e | (uint)(fVar73 <= fVar74) << 0x1d) < 0)
                {
                  fVar73 = fVar74;
                }
                fVar78 = (float)VectorSignedToFloat(fVar40,(byte)(uVar61 >> 0x16) & 3);
                bVar2 = (byte)(uVar57 >> 0x18);
                if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar61 >> 0x1c) & 1)) {
                  fVar74 = fVar75;
                }
                if ((int)(uVar28 | (uint)(fVar81 < fVar84) << 0x1f |
                          (uint)(fVar81 == fVar84) << 0x1e | (uint)(fVar84 <= fVar81) << 0x1d) < 0)
                {
                  fVar84 = fVar81;
                }
                if (fVar81 <= fVar77) {
                  fVar81 = fVar77;
                }
                if ((int)(uVar28 | (uint)(fVar47 < fVar73) << 0x1f |
                          (uint)(fVar47 == fVar73) << 0x1e | (uint)(fVar73 <= fVar47) << 0x1d) < 0)
                {
                  fVar73 = fVar47;
                }
                if (fVar47 <= fVar74) {
                }
                else {
                  fVar74 = fVar47;
                }
                uVar57 = uVar28 | (uint)(fVar78 < fVar81) << 0x1f | (uint)(fVar78 == fVar81) << 0x1e
                ;
                in_fpscr = uVar57 | (uint)(NAN(fVar78) || NAN(fVar81)) << 0x1c;
                HintPreloadData(puVar33 + 0x25);
                puVar33 = puVar33 + 8;
                if ((int)(uVar28 | (uint)(fVar78 < fVar84) << 0x1f |
                          (uint)(fVar78 == fVar84) << 0x1e | (uint)(fVar84 <= fVar78) << 0x1d) < 0)
                {
                  fVar84 = fVar78;
                }
                bVar2 = (byte)(uVar57 >> 0x18);
                if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                  fVar78 = fVar81;
                }
              } while (puVar33 < puVar18);
            }
            do {
              puVar18 = puVar17 + 2;
              fVar75 = (float)VectorSignedToFloat(*puVar17,(byte)(in_fpscr >> 0x16) & 3);
              fVar77 = (float)VectorSignedToFloat(puVar17[1],(byte)(in_fpscr >> 0x16) & 3);
              uVar28 = in_fpscr & 0xfffffff;
              if ((int)(uVar28 | (uint)(fVar75 < fVar73) << 0x1f | (uint)(fVar75 == fVar73) << 0x1e
                       | (uint)(fVar73 <= fVar75) << 0x1d) < 0) {
                fVar73 = fVar75;
              }
              if (fVar74 < fVar75) {
                fVar74 = fVar75;
              }
              uVar57 = uVar28 | (uint)(fVar77 < fVar78) << 0x1f | (uint)(fVar77 == fVar78) << 0x1e;
              in_fpscr = uVar57 | (uint)(NAN(fVar77) || NAN(fVar78)) << 0x1c;
              if ((int)(uVar28 | (uint)(fVar77 < fVar84) << 0x1f | (uint)(fVar77 == fVar84) << 0x1e
                       | (uint)(fVar84 <= fVar77) << 0x1d) < 0) {
                fVar84 = fVar77;
              }
              bVar2 = (byte)(uVar57 >> 0x18);
              if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar78 = fVar77;
              }
              puVar17 = puVar18;
            } while (puVar16 != puVar18);
          }
          puVar33 = *(undefined4 **)(*local_10b8 + iVar13 * 0xc);
          puVar18 = *(undefined4 **)(iVar21 + 4);
          if (puVar33 == puVar18) {
            fVar77 = -3.4028235e+38;
            fVar75 = 3.4028235e+38;
            fVar81 = fVar75;
            fVar82 = fVar77;
          }
          else {
            puVar17 = puVar33 + 2;
            puVar43 = puVar18 + -6;
            bVar71 = (undefined4 *)0x16 < puVar18;
            bVar70 = puVar18 == (undefined4 *)&DAT_00000017;
            if (&DAT_00000017 < puVar18) {
              bVar71 = puVar17 <= puVar43;
              bVar70 = puVar43 == puVar17;
            }
            fVar77 = -3.4028235e+38;
            fVar82 = fVar77;
            if (!bVar71 || bVar70) {
              fVar75 = 3.4028235e+38;
              puVar5 = puVar33;
              fVar81 = fVar75;
            }
            else {
              fVar75 = 3.4028235e+38;
              fVar81 = fVar75;
              do {
                HintPreloadData(puVar17 + 0x25);
                puVar24 = puVar17 + 8;
                fVar47 = (float)VectorSignedToFloat(puVar17[-2],(byte)(in_fpscr >> 0x16) & 3);
                fVar76 = (float)VectorSignedToFloat(*puVar17,(byte)(in_fpscr >> 0x16) & 3);
                uVar28 = in_fpscr & 0xfffffff;
                uVar57 = uVar28 | (uint)(fVar81 < fVar47) << 0x1f | (uint)(fVar81 == fVar47) << 0x1e
                ;
                uVar61 = uVar57 | (uint)(NAN(fVar81) || NAN(fVar47)) << 0x1c;
                fVar79 = (float)VectorSignedToFloat(puVar17[-1],(byte)(uVar61 >> 0x16) & 3);
                bVar2 = (byte)(uVar57 >> 0x18);
                uVar57 = uVar28 | (uint)(fVar77 < fVar47) << 0x1f | (uint)(fVar77 == fVar47) << 0x1e
                         | (uint)(fVar47 <= fVar77) << 0x1d;
                if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar61 >> 0x1c) & 1)) {
                }
                else {
                  fVar81 = fVar47;
                }
                if (-1 < (int)uVar57) {
                  fVar40 = fVar77;
                }
                if ((int)uVar57 < 0) {
                  fVar40 = fVar47;
                }
                uVar57 = uVar28 | (uint)(fVar82 < fVar79) << 0x1f | (uint)(fVar82 == fVar79) << 0x1e
                         | (uint)(fVar79 <= fVar82) << 0x1d;
                if (fVar79 < fVar75) {
                  fVar75 = fVar79;
                }
                fVar47 = (float)VectorSignedToFloat(puVar17[2],(byte)(uVar57 >> 0x16) & 3);
                fVar77 = (float)puVar17[2];
                if (-1 < (int)uVar57) {
                  fVar77 = fVar82;
                }
                if ((int)uVar57 < 0) {
                  fVar77 = fVar79;
                }
                uVar57 = uVar28 | (uint)(fVar81 < fVar76) << 0x1f | (uint)(fVar81 == fVar76) << 0x1e
                ;
                uVar61 = uVar57 | (uint)(NAN(fVar81) || NAN(fVar76)) << 0x1c;
                fVar79 = (float)VectorSignedToFloat(puVar17[1],(byte)(uVar61 >> 0x16) & 3);
                bVar2 = (byte)(uVar57 >> 0x18);
                fVar80 = (float)VectorSignedToFloat(puVar17[3],(byte)(uVar61 >> 0x16) & 3);
                if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar61 >> 0x1c) & 1)) {
                  fVar81 = fVar76;
                }
                if ((int)(uVar28 | (uint)(fVar40 < fVar76) << 0x1f |
                          (uint)(fVar40 == fVar76) << 0x1e | (uint)(fVar76 <= fVar40) << 0x1d) < 0)
                {
                  fVar40 = fVar76;
                }
                uVar57 = uVar28 | (uint)(fVar75 < fVar79) << 0x1f | (uint)(fVar75 == fVar79) << 0x1e
                ;
                uVar61 = uVar57 | (uint)(NAN(fVar75) || NAN(fVar79)) << 0x1c;
                fVar76 = (float)VectorSignedToFloat(puVar17[4],(byte)(uVar61 >> 0x16) & 3);
                bVar2 = (byte)(uVar57 >> 0x18);
                if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar61 >> 0x1c) & 1)) {
                  fVar75 = fVar79;
                }
                if (-1 < (int)(uVar28 | (uint)(fVar77 < fVar79) << 0x1f |
                               (uint)(fVar77 == fVar79) << 0x1e | (uint)(fVar79 <= fVar77) << 0x1d))
                {
                  fVar79 = fVar77;
                }
                uVar57 = uVar28 | (uint)(fVar47 < fVar40) << 0x1f | (uint)(fVar47 == fVar40) << 0x1e
                ;
                uVar61 = uVar57 | (uint)(NAN(fVar47) || NAN(fVar40)) << 0x1c;
                fVar82 = (float)VectorSignedToFloat(puVar17[5],(byte)(uVar61 >> 0x16) & 3);
                if ((int)(uVar28 | (uint)(fVar47 < fVar81) << 0x1f |
                          (uint)(fVar47 == fVar81) << 0x1e | (uint)(fVar81 <= fVar47) << 0x1d) < 0)
                {
                  fVar81 = fVar47;
                }
                bVar2 = (byte)(uVar57 >> 0x18);
                if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar61 >> 0x1c) & 1)) {
                  fVar77 = fVar40;
                }
                else {
                  fVar77 = fVar47;
                }
                if ((int)(uVar28 | (uint)(fVar80 < fVar75) << 0x1f |
                          (uint)(fVar80 == fVar75) << 0x1e | (uint)(fVar75 <= fVar80) << 0x1d) < 0)
                {
                  fVar75 = fVar80;
                }
                uVar57 = uVar28 | (uint)(fVar76 < fVar81) << 0x1f | (uint)(fVar76 == fVar81) << 0x1e
                         | (uint)(fVar81 <= fVar76) << 0x1d;
                if (fVar80 <= fVar79) {
                  fVar80 = fVar79;
                }
                if (-1 < (int)uVar57) {
                  fVar79 = fVar81;
                }
                fVar81 = fVar79;
                if ((int)uVar57 < 0) {
                  fVar81 = fVar76;
                }
                if (fVar77 < fVar76) {
                  fVar77 = fVar76;
                }
                in_fpscr = uVar28 | (uint)(fVar80 < fVar82) << 0x1f |
                           (uint)(fVar80 == fVar82) << 0x1e | (uint)(fVar82 <= fVar80) << 0x1d;
                if ((int)(uVar28 | (uint)(fVar82 < fVar75) << 0x1f |
                          (uint)(fVar82 == fVar75) << 0x1e | (uint)(fVar75 <= fVar82) << 0x1d) < 0)
                {
                  fVar75 = fVar82;
                }
                if (-1 < (int)in_fpscr) {
                  fVar82 = fVar80;
                }
                puVar5 = puVar17 + 6;
                puVar17 = puVar24;
              } while (puVar24 < puVar43);
            }
            do {
              puVar17 = puVar5 + 2;
              fVar76 = (float)VectorSignedToFloat(*puVar5,(byte)(in_fpscr >> 0x16) & 3);
              fVar79 = (float)VectorSignedToFloat(puVar5[1],(byte)(in_fpscr >> 0x16) & 3);
              if (fVar76 < fVar81) {
                fVar81 = fVar76;
              }
              if ((int)(in_fpscr & 0xfffffff | (uint)(fVar77 < fVar76) << 0x1f |
                        (uint)(fVar77 == fVar76) << 0x1e | (uint)(fVar76 <= fVar77) << 0x1d) < 0) {
                fVar77 = fVar76;
              }
              in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar82 < fVar79) << 0x1f |
                         (uint)(fVar82 == fVar79) << 0x1e | (uint)(fVar79 <= fVar82) << 0x1d;
              if (fVar79 < fVar75) {
                fVar75 = fVar79;
              }
              if ((int)in_fpscr < 0) {
                fVar82 = fVar79;
              }
              puVar5 = puVar17;
            } while (puVar18 != puVar17);
          }
          uVar28 = in_fpscr & 0xfffffff;
          in_fpscr = uVar28 | (uint)(fVar77 == fVar73) << 0x1e | (uint)(fVar73 <= fVar77) << 0x1d;
          bVar2 = (byte)(in_fpscr >> 0x18);
          if ((((!(bool)(bVar2 >> 5 & 1) || (bool)(bVar2 >> 6)) ||
               (in_fpscr = uVar28 | (uint)(fVar74 == fVar81) << 0x1e |
                           (uint)(fVar81 <= fVar74) << 0x1d, bVar2 = (byte)(in_fpscr >> 0x18),
               !(bool)(bVar2 >> 5 & 1) || (bool)(bVar2 >> 6))) ||
              (uVar57 = uVar28 | (uint)(fVar84 < fVar82) << 0x1f,
              in_fpscr = uVar57 | (uint)(NAN(fVar84) || NAN(fVar82)) << 0x1c,
              (byte)(uVar57 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) ||
             (uVar28 = uVar28 | (uint)(fVar75 < fVar78) << 0x1f,
             in_fpscr = uVar28 | (uint)(NAN(fVar75) || NAN(fVar78)) << 0x1c,
             (byte)(uVar28 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
            p_Var6 = (_Rb_tree_node_base *)local_1120[2];
            p_Var35 = p_Var54;
            if ((_Rb_tree_node_base *)local_1120[2] == (_Rb_tree_node_base *)0x0) {
LAB_0013bd14:
              p_Var6 = operator_new(0x18);
              iVar21 = *piVar30;
              *(undefined4 *)(p_Var6 + 0x14) = 0;
              *(int *)(p_Var6 + 0x10) = iVar21;
              if (p_Var35 == p_Var54) {
                if ((local_1120[5] == (int *)0x0) ||
                   (p_Var25 = (_Rb_tree_node_base *)local_1120[4],
                   iVar21 <= *(int *)(p_Var25 + 0x10))) {
LAB_0013c16c:
                  FUN_00135f1c(&local_1038,local_1120,p_Var6 + 0x10);
                  p_Var25 = local_1034;
                  p_Var35 = local_1038;
                  if (local_1034 == (_Rb_tree_node_base *)0x0) {
LAB_0013c188:
                    operator_delete(p_Var6);
                    fVar40 = extraout_s9_04;
                    fVar47 = extraout_s10_04;
                    goto LAB_0013bd90;
                  }
                }
                else {
                  p_Var35 = (_Rb_tree_node_base *)0x0;
                }
LAB_0013bd5a:
                bVar70 = p_Var25 == p_Var54 || p_Var35 != (_Rb_tree_node_base *)0x0;
                if (p_Var25 != p_Var54 && p_Var35 == (_Rb_tree_node_base *)0x0) {
                  iVar13 = *(int *)(p_Var25 + 0x10);
                  p_Var35 = p_Var25;
                  goto LAB_0013bd70;
                }
              }
              else {
                iVar13 = *(int *)(p_Var35 + 0x10);
                if (iVar21 < iVar13) {
                  p_Var25 = (_Rb_tree_node_base *)local_1120[3];
                  if (p_Var35 != (_Rb_tree_node_base *)local_1120[3]) {
                    p_Var25 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var35);
                    if (iVar21 <= *(int *)(p_Var25 + 0x10)) goto LAB_0013c16c;
                    if (*(int *)(p_Var25 + 0xc) == 0) {
                      p_Var35 = (_Rb_tree_node_base *)0x0;
                    }
                    else {
                      p_Var25 = p_Var35;
                    }
                  }
                  goto LAB_0013bd5a;
                }
                if (iVar21 <= iVar13) goto LAB_0013c188;
                if (p_Var35 != (_Rb_tree_node_base *)local_1120[4]) {
                  p_Var25 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var35);
                  if (*(int *)(p_Var25 + 0x10) <= iVar21) goto LAB_0013c16c;
                  if (*(int *)(p_Var35 + 0xc) != 0) {
                    p_Var35 = p_Var25;
                    goto LAB_0013bd5a;
                  }
                }
LAB_0013bd70:
                p_Var25 = p_Var35;
                if (iVar21 < iVar13) {
                  bVar70 = true;
                }
                else {
                  bVar70 = false;
                }
              }
              std::_Rb_tree_insert_and_rebalance(bVar70,p_Var6,p_Var25,p_Var54);
              local_1120[5] = (int *)((int)local_1120[5] + 1);
              p_Var35 = p_Var6;
              fVar40 = extraout_s9_03;
              fVar47 = extraout_s10_03;
            }
            else {
              do {
                if (*(int *)(p_Var6 + 0x10) < iVar13) {
                  p_Var25 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
                }
                else {
                  p_Var25 = *(_Rb_tree_node_base **)(p_Var6 + 8);
                  p_Var35 = p_Var6;
                }
                p_Var6 = p_Var25;
              } while (p_Var25 != (_Rb_tree_node_base *)0x0);
              if ((p_Var35 == p_Var54) || (iVar13 < *(int *)(p_Var35 + 0x10))) goto LAB_0013bd14;
            }
LAB_0013bd90:
            *(undefined4 *)(p_Var35 + 0x14) = 0;
          }
          else {
            if (puVar49 == puVar16 || puVar33 == puVar18) {
              fVar73 = 0.0;
            }
            else {
              local_e60 = 0;
              local_e6c = local_1104 + 8;
              local_e68 = local_1130;
              local_e64 = (float *)local_1140;
              local_e5c = local_e60;
              FUN_0035bfc0(&local_ef0,&local_e6c);
              local_e80 = local_1104 + 8;
              local_e7c = local_1130;
              local_e74 = 0;
              local_e70 = 0;
              local_e78 = iVar21;
              FUN_0035bfc0(&local_ee0,&local_e80);
              iVar21 = local_ef0;
              if (local_ef0 < local_ee0) {
                iVar21 = local_ee0;
              }
              if (local_ee8 + local_ef0 < local_ed8 + local_ee0) {
                uVar28 = (local_ee8 + local_ef0) - iVar21;
              }
              else {
                uVar28 = (local_ed8 + local_ee0) - iVar21;
              }
              iVar21 = local_eec;
              if (local_eec < local_edc) {
                iVar21 = local_edc;
              }
              if (local_ee4 + local_eec < local_ed4 + local_edc) {
                uVar57 = (local_ee4 + local_eec) - iVar21;
              }
              else {
                uVar57 = (local_ed4 + local_edc) - iVar21;
              }
              fVar73 = (float)VectorSignedToFloat((uVar28 ^ (int)uVar28 >> 0x1f) -
                                                  ((int)uVar28 >> 0x1f),(byte)(in_fpscr >> 0x16) & 3
                                                 );
              fVar84 = (float)VectorSignedToFloat((uVar57 ^ (int)uVar57 >> 0x1f) -
                                                  ((int)uVar57 >> 0x1f),(byte)(in_fpscr >> 0x16) & 3
                                                 );
              piVar30 = (int *)(*(int *)((int)*local_10fc + (int)*local_1114 * 0xc) + (int)ppiVar41)
              ;
              fVar40 = extraout_s9_00;
              fVar47 = extraout_s10_00;
              fVar73 = fVar84 * fVar73;
            }
            if ((_Rb_tree_node_base *)local_1120[2] == (_Rb_tree_node_base *)0x0) {
              p_Var35 = p_Var54;
LAB_0013b2ae:
              p_Var25 = operator_new(0x18);
              iVar21 = *piVar30;
              *(undefined4 *)(p_Var25 + 0x14) = 0;
              *(int *)(p_Var25 + 0x10) = iVar21;
              if (p_Var35 == p_Var54) {
                if ((local_1120[5] != (int *)0x0) &&
                   (p_Var6 = (_Rb_tree_node_base *)local_1120[4], *(int *)(p_Var6 + 0x10) < iVar21))
                {
                  p_Var36 = (_Rb_tree_node_base *)0x0;
                  goto LAB_0013b2f0;
                }
LAB_0013b7ec:
                FUN_00135f1c(&local_1030,local_1120,p_Var25 + 0x10);
                p_Var35 = local_102c;
                p_Var6 = local_1030;
                p_Var36 = local_1030;
                if (local_102c == (_Rb_tree_node_base *)0x0) {
LAB_0013b804:
                  operator_delete(p_Var25);
                  fVar40 = extraout_s9_02;
                  fVar47 = extraout_s10_02;
                  goto LAB_0013b32a;
                }
LAB_0013b2f4:
                bVar70 = p_Var36 != (_Rb_tree_node_base *)0x0 || p_Var35 == p_Var54;
                if (p_Var36 == (_Rb_tree_node_base *)0x0 && p_Var35 != p_Var54) goto LAB_0013b30a;
              }
              else {
                if (iVar21 < *(int *)(p_Var35 + 0x10)) {
                  p_Var6 = p_Var35;
                  p_Var36 = p_Var35;
                  if ((_Rb_tree_node_base *)local_1120[3] != p_Var35) {
                    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var35);
                    if (iVar21 <= *(int *)(p_Var6 + 0x10)) goto LAB_0013b7ec;
                    if (*(int *)(p_Var6 + 0xc) == 0) {
                      p_Var36 = (_Rb_tree_node_base *)0x0;
                    }
                    else {
                      p_Var6 = p_Var35;
                    }
                  }
LAB_0013b2f0:
                  p_Var35 = p_Var6;
                  goto LAB_0013b2f4;
                }
                if (iVar21 <= *(int *)(p_Var35 + 0x10)) {
                  p_Var6 = p_Var35;
                  goto LAB_0013b804;
                }
                if ((_Rb_tree_node_base *)local_1120[4] != p_Var35) {
                  p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var35);
                  if (*(int *)(p_Var6 + 0x10) <= iVar21) goto LAB_0013b7ec;
                  if (*(int *)(p_Var35 + 0xc) != 0) {
                    p_Var36 = p_Var6;
                    goto LAB_0013b2f0;
                  }
                }
LAB_0013b30a:
                if (iVar21 < *(int *)(p_Var35 + 0x10)) {
                  bVar70 = true;
                }
                else {
                  bVar70 = false;
                }
              }
              std::_Rb_tree_insert_and_rebalance(bVar70,p_Var25,p_Var35,p_Var54);
              local_1120[5] = (int *)((int)local_1120[5] + 1);
              p_Var6 = p_Var25;
              fVar40 = extraout_s9_01;
              fVar47 = extraout_s10_01;
            }
            else {
              p_Var35 = (_Rb_tree_node_base *)local_1120[2];
              p_Var6 = p_Var54;
              do {
                if (*(int *)(p_Var35 + 0x10) < *piVar30) {
                  p_Var25 = *(_Rb_tree_node_base **)(p_Var35 + 0xc);
                }
                else {
                  p_Var25 = *(_Rb_tree_node_base **)(p_Var35 + 8);
                  p_Var6 = p_Var35;
                }
                p_Var35 = p_Var25;
              } while (p_Var25 != (_Rb_tree_node_base *)0x0);
              p_Var35 = p_Var6;
              if ((p_Var6 == p_Var54) || (*piVar30 < *(int *)(p_Var6 + 0x10))) goto LAB_0013b2ae;
            }
LAB_0013b32a:
            *(float *)(p_Var6 + 0x14) = fVar73;
          }
          ppiVar41 = ppiVar41 + 1;
          if (local_1138 == ppiVar41) goto LAB_0013b80c;
          iVar13 = *(int *)((int)*local_10fc + (int)*local_1114 * 0xc);
        } while( true );
      }
      goto LAB_0013b818;
    }
    goto LAB_0013b822;
  }
LAB_0013b834:
  puVar1 = local_112c;
  local_120._0_4_ = (undefined *)local_10fc[2];
  local_128._0_4_ = (int *)fVar40;
  local_128._4_4_ = fVar47;
  *local_10fc = 0.0;
  local_10fc[1] = 0.0;
  local_10fc[2] = 0.0;
  FUN_00108138(local_112c);
  uVar85 = *(undefined8 *)local_10e8;
  *local_10e8 = (undefined *)0x0;
  puVar8 = local_10e8[2];
  local_128 = uVar85;
  local_10e8[1] = (undefined *)0x0;
  local_10e8[2] = (undefined *)0x0;
  local_120 = CONCAT44(local_120._4_4_,puVar8);
  FUN_00051af0(puVar1);
  piVar30 = (int *)*local_10b8;
  *local_1118 = (int *)0x0;
  local_1118[1] = (int *)0x0;
  local_1118[2] = (int *)0x0;
  while ((int *)local_10b8[1] != piVar30) {
    if (*piVar30 == piVar30[1]) {
      piVar30 = (int *)FUN_00134ee8(local_10b8,piVar30);
    }
    else {
      local_120 = ZEXT48(piVar30);
      local_128 = CONCAT44(0x8003000c,local_10ec[999] + 8);
      local_118 = local_118 & 0xffffffff00000000;
      FUN_0035c1c8(local_112c,0);
      piVar48 = local_1118[1];
      piVar37 = local_1118[2];
      *local_1120 = (int *)(float)dVar72;
      if (piVar48 == piVar37) {
        FUN_000347ac(local_1118);
      }
      else {
        if (piVar48 != (int *)0x0) {
          *piVar48 = (int)(float)dVar72;
        }
        local_1118[1] = piVar48 + 1;
      }
      piVar30 = piVar30 + 3;
    }
  }
  pfVar4 = (float *)0x2;
  uVar28 = *local_10b8;
  iVar13 = uVar28 + 0x18;
  local_1138 = (int **)*local_1118;
  iVar21 = ((int)((int)piVar30 - uVar28) >> 2) * -0x55555555;
  local_112c = (undefined8 *)(iVar21 + -1);
  local_1130 = (int **)(iVar21 + -7);
  pfVar22 = (float *)0x0;
  pfVar60 = (float *)local_1138;
  while ((int)pfVar22 < (int)local_112c) {
    pfVar9 = (float *)((int)pfVar22 + 1);
    if ((int)pfVar9 < iVar21) {
      fVar47 = *pfVar60;
      pfVar67 = pfVar9;
      pfVar62 = pfVar22;
      fVar40 = fVar47;
      if ((int)pfVar4 < (int)local_1130) {
        local_1134 = pfVar22 + 1;
        pfVar34 = pfVar60 + 0x12;
        local_1140 = CONCAT44(local_1140._4_4_,(int)pfVar22 + 5);
        pfVar56 = (float *)((int)pfVar22 + 3);
        pfVar50 = pfVar4;
        do {
          fVar73 = pfVar34[-0x11];
          pfVar11 = (float *)((int)pfVar67 + 5);
          fVar84 = pfVar34[-0xe];
          in_fpscr = in_fpscr & 0xfffffff;
          if ((int)(in_fpscr | (uint)(fVar73 < fVar40) << 0x1f | (uint)(fVar73 == fVar40) << 0x1e |
                   (uint)(fVar40 <= fVar73) << 0x1d) < 0) {
            pfVar62 = pfVar67;
            fVar40 = fVar73;
          }
          if (pfVar34[-0x10] < fVar40) {
            pfVar62 = pfVar50;
            fVar40 = pfVar34[-0x10];
          }
          pfVar50 = pfVar50 + 2;
          if (pfVar34[-0xf] < fVar40) {
            pfVar62 = pfVar56;
            fVar40 = pfVar34[-0xf];
          }
          fVar73 = pfVar34[-0xd];
          pfVar56 = pfVar56 + 2;
          uVar57 = in_fpscr | (uint)(fVar84 < fVar40) << 0x1f | (uint)(fVar84 == fVar40) << 0x1e |
                   (uint)(fVar40 <= fVar84) << 0x1d;
          if ((int)uVar57 < 0) {
            fVar40 = fVar84;
          }
          fVar84 = pfVar34[-0xc];
          if ((int)uVar57 < 0) {
            pfVar62 = local_1134;
          }
          local_1134 = local_1134 + 2;
          fVar74 = fVar40;
          if (fVar73 < fVar40) {
            fVar74 = fVar73;
          }
          fVar78 = pfVar34[-0xb];
          if (fVar73 < fVar40) {
            pfVar62 = (float *)local_1140;
          }
          if (fVar74 <= fVar84) {
            pfVar11 = pfVar62;
            fVar84 = fVar74;
          }
          fVar40 = pfVar34[-10];
          pfVar62 = (float *)((int)pfVar67 + 7);
          fVar73 = fVar84;
          if (fVar78 < fVar84) {
            fVar73 = fVar78;
          }
          uVar57 = in_fpscr | (uint)(fVar73 < fVar40) << 0x1f | (uint)(fVar73 == fVar40) << 0x1e;
          in_fpscr = uVar57 | (uint)(NAN(fVar73) || NAN(fVar40)) << 0x1c;
          local_1140 = CONCAT44(local_1140._4_4_,(float *)local_1140 + 2);
          pfVar19 = (float *)((int)pfVar67 + 6);
          if (fVar84 <= fVar78) {
            pfVar19 = pfVar11;
          }
          bVar2 = (byte)(uVar57 >> 0x18);
          if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar40 = fVar73;
            pfVar62 = pfVar19;
          }
          pfVar67 = pfVar67 + 2;
          HintPreloadData(pfVar34);
          pfVar34 = pfVar34 + 8;
        } while ((int)pfVar50 < (int)local_1130);
      }
      pfVar50 = (float *)(local_1138 + (int)pfVar67);
      do {
        fVar73 = *pfVar50;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar73 < fVar40) << 0x1f |
                   (uint)(fVar73 == fVar40) << 0x1e | (uint)(fVar40 <= fVar73) << 0x1d;
        pfVar34 = (float *)(local_1138 + (int)pfVar62);
        if ((int)in_fpscr < 0) {
          pfVar62 = pfVar67;
          fVar40 = fVar73;
        }
        pfVar67 = (float *)((int)pfVar67 + 1);
        pfVar56 = pfVar50;
        if (-1 < (int)in_fpscr) {
          pfVar56 = pfVar34;
        }
        pfVar50 = pfVar50 + 1;
      } while ((int)pfVar67 < iVar21);
      if (pfVar22 != pfVar62) {
        uVar14 = *(undefined4 *)(iVar13 + -0x18);
        *pfVar56 = fVar47;
        uVar27 = *(undefined4 *)(uVar28 + (int)pfVar62 * 0xc);
        iVar3 = uVar28 + (int)pfVar62 * 0xc;
        *pfVar60 = fVar40;
        HintPreloadData(iVar13);
        *(undefined4 *)(uVar28 + (int)pfVar62 * 0xc) = uVar14;
        *(undefined4 *)(iVar13 + -0x18) = uVar27;
        uVar14 = *(undefined4 *)(iVar3 + 4);
        HintPreloadData(iVar13 + 4);
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar13 + -0x14);
        *(undefined4 *)(iVar13 + -0x14) = uVar14;
        uVar14 = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar13 + -0x10);
        *(undefined4 *)(iVar13 + -0x10) = uVar14;
      }
    }
    pfVar60 = pfVar60 + 1;
    iVar13 = iVar13 + 0xc;
    pfVar4 = (float *)((int)pfVar4 + 1);
    pfVar22 = pfVar9;
  }
  local_1120 = (int **)auStack_c50;
  local_e40[0] = auStack_e38;
  FUN_0013266c(local_e40,"5","");
  FUN_000723e8(local_10d8,local_e40);
  if (local_e40[0] != auStack_e38) {
    operator_delete(local_e40[0]);
  }
  FUN_0024f8a8(auStack_1048,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_full_segmentation_factory.cpp"
               ,0xb49);
  poVar7 = (ostream *)FUN_0024ffcc(auStack_1048);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"separateRooms, t=",0x11);
  FUN_00029584(&local_e58,local_10d8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,local_e58,iStack_e54);
  if (local_e58 != acStack_e50) {
    operator_delete(local_e58);
  }
  FUN_0024ff84(auStack_1048);
  if (*local_1118 != (int *)0x0) {
    operator_delete(*local_1118);
  }
  if (*local_1078 != (undefined *)0x0) {
    operator_delete(*local_1078);
  }
  FUN_00051af0(local_10f0);
  FUN_00050150(local_110c);
  FUN_00051af0(local_10e8);
  FUN_00108138(local_10fc);
  if ((void *)*local_1084 != (void *)0x0) {
    operator_delete((void *)*local_1084);
  }
  FUN_00051af0(local_109c);
  FUN_00050150(local_1100);
  if ((void *)*local_1090 != (void *)0x0) {
    operator_delete((void *)*local_1090);
  }
  if ((void *)*local_10c0 != (void *)0x0) {
    operator_delete((void *)*local_10c0);
  }
  if ((void *)*local_1110 != (void *)0x0) {
    operator_delete((void *)*local_1110);
  }
  FUN_00050150(auStack_c50);
  FUN_00050150(local_107c);
  FUN_00051af0(local_10ac);
  FUN_00050150(local_10d0);
  FUN_00051af0(local_10cc);
  FUN_00051af0(local_10f4);
  if ((void *)*local_10dc != (void *)0x0) {
    operator_delete((void *)*local_10dc);
  }
  FUN_00050150(local_10e4);
  FUN_00051af0(local_10b4);
  if ((void *)*local_1088 != (void *)0x0) {
    operator_delete((void *)*local_1088);
  }
  FUN_00051af0(local_1094);
  FUN_00050150(local_10a8);
  FUN_00050150(local_10c8);
  FUN_00050150(local_1068);
  pvVar44 = (void *)local_10d8[3];
  pvVar46 = (void *)local_10d8[4];
  if (pvVar44 != pvVar46) {
    pvVar51 = (void *)((int)pvVar44 + 8);
    do {
      if (*(void **)((int)pvVar51 + -8) != pvVar51) {
        operator_delete(*(void **)((int)pvVar51 + -8));
      }
      pvVar44 = (void *)((int)pvVar44 + 0x18);
      pvVar51 = (void *)((int)pvVar51 + 0x18);
    } while (pvVar46 != pvVar44);
    pvVar46 = (void *)local_10d8[3];
  }
  if (pvVar46 != (void *)0x0) {
    operator_delete(pvVar46);
  }
  uVar14 = 0;
  if ((void *)*local_10d8 != (void *)0x0) {
    operator_delete((void *)*local_10d8);
    uVar14 = extraout_r0;
  }
  return uVar14;
LAB_00138524:
  if ((int)(float *)local_1140 < 1) {
    iVar21 = 0;
  }
  else {
LAB_00138532:
    if ((int)(float *)local_1140 < 9) {
      iVar21 = 0;
      iVar13 = 0;
    }
    else {
      iVar21 = 0;
      iVar13 = 0;
      piVar48 = local_828 + 0x14;
      do {
        iVar3 = piVar48[-0x14];
        iVar13 = iVar13 + 8;
        iVar12 = piVar48[-0x13];
        HintPreloadData(piVar48);
        if (iVar3 < 0xb && iVar21 < iVar3) {
          iVar21 = iVar3;
        }
        iVar45 = piVar48[-0x12];
        bVar70 = SBORROW4(iVar12,10);
        iVar3 = iVar12 + -10;
        if (iVar12 < 0xb) {
          bVar70 = SBORROW4(iVar21,iVar12);
          iVar3 = iVar21 - iVar12;
        }
        iVar66 = piVar48[-0x11];
        if (iVar3 < 0 != bVar70) {
          iVar21 = iVar12;
        }
        if (iVar21 < iVar45 && iVar45 < 0xb) {
          iVar21 = iVar45;
        }
        iVar3 = piVar48[-0x10];
        if (iVar66 <= iVar21 || 10 < iVar66) {
          iVar66 = iVar21;
        }
        iVar21 = piVar48[-0xf];
        if (iVar3 <= iVar66 || 10 < iVar3) {
          iVar3 = iVar66;
        }
        iVar12 = piVar48[-0xe];
        if (iVar3 < iVar21 && iVar21 < 0xb) {
          iVar3 = iVar21;
        }
        iVar21 = piVar48[-0xd];
        if (iVar12 <= iVar3 || 10 < iVar12) {
          iVar12 = iVar3;
        }
        if (iVar21 <= iVar12 || 10 < iVar21) {
          iVar21 = iVar12;
        }
        piVar48 = piVar48 + 8;
      } while (((int)(float *)local_1140 - 9U & 0xfffffff8) + 8 != iVar13);
    }
    piVar48 = local_828 + iVar13;
    do {
      iVar3 = *piVar48;
      iVar13 = iVar13 + 1;
      if (iVar21 < iVar3 && iVar3 < 0xb) {
        iVar21 = iVar3;
      }
      piVar48 = piVar48 + 1;
    } while (iVar13 < (int)(float *)local_1140);
  }
  piVar48 = local_828;
  local_828 = (int *)0x0;
  local_824 = (int **)0x0;
  local_10f0 = (undefined **)((int)local_10f0 - iVar21);
  local_820 = (int **)0x0;
  if (piVar48 != (int *)0x0) {
    operator_delete(piVar48);
    local_1140._0_4_ = (float *)local_1138[3];
    piVar37 = local_1138[1];
    piVar30 = (int *)((int)piVar37 + (int)(float *)local_1140);
  }
  iVar21 = local_c44 - 1;
  if ((int)((int)local_1134 + 0xdU) < iVar21) {
LAB_00138692:
    iVar21 = (int)local_1134 + 0xe;
  }
  if ((int)piVar37 < (int)piVar30) {
    iVar3 = (int)local_1134 + 1;
    iVar13 = 1 - (int)local_1134;
    iVar12 = (int)local_1134 * 4;
    piVar30 = piVar37;
    do {
      local_128._0_4_ = (int *)0x0;
      if (((int)local_1134 <= iVar21) &&
         (*(int *)((int)local_c40 + iVar12 + *local_c24 * (int)piVar37) != 0)) {
        iVar45 = iVar3 * 4;
        pfVar22 = local_1134;
        do {
          local_128._0_4_ = (int *)(iVar13 + (int)pfVar22);
          pfVar22 = (float *)((int)pfVar22 + 1);
          if (iVar21 < (int)pfVar22) break;
          iVar66 = iVar45 + *local_c24 * (int)piVar37;
          iVar45 = iVar45 + 4;
        } while (*(int *)((int)local_c40 + iVar66) != 0);
      }
      if (local_824 == local_820) {
        FUN_00033a18(ppiVar41,local_112c);
        local_1140._0_4_ = (float *)local_1138[3];
        piVar30 = local_1138[1];
      }
      else {
        if (local_824 != (int **)0x0) {
          *local_824 = (int *)local_128;
          piVar30 = local_1138[1];
          local_1140._0_4_ = (float *)local_1138[3];
        }
        local_824 = local_824 + 1;
      }
      piVar37 = (int *)((int)piVar37 + 1);
    } while ((int)piVar37 < (int)(float *)local_1140 + (int)piVar30);
  }
  if ((int)(float *)local_1140 < 1) {
LAB_00138f5e:
    iVar21 = 0;
  }
  else {
    if ((int)(float *)local_1140 < 9) {
      iVar21 = 0;
      iVar13 = 0;
    }
    else {
      iVar21 = 0;
      iVar13 = 0;
      piVar30 = local_828 + 0x14;
      do {
        iVar12 = piVar30[-0x14];
        iVar13 = iVar13 + 8;
        iVar3 = piVar30[-0x13];
        HintPreloadData(piVar30);
        if (iVar12 < 0xb && iVar21 < iVar12) {
          iVar21 = iVar12;
        }
        iVar45 = piVar30[-0x12];
        bVar70 = SBORROW4(iVar3,10);
        iVar12 = iVar3 + -10;
        if (iVar3 < 0xb) {
          bVar70 = SBORROW4(iVar21,iVar3);
          iVar12 = iVar21 - iVar3;
        }
        iVar66 = piVar30[-0x11];
        if (iVar12 < 0 == bVar70) {
          iVar3 = iVar21;
        }
        if (iVar3 < iVar45 && iVar45 < 0xb) {
          iVar3 = iVar45;
        }
        iVar12 = piVar30[-0x10];
        if (iVar66 <= iVar3 || 10 < iVar66) {
          iVar66 = iVar3;
        }
        iVar3 = piVar30[-0xf];
        if (iVar12 <= iVar66 || 10 < iVar12) {
          iVar12 = iVar66;
        }
        iVar21 = piVar30[-0xe];
        if (iVar12 < iVar3 && iVar3 < 0xb) {
          iVar12 = iVar3;
        }
        iVar3 = piVar30[-0xd];
        if (iVar21 <= iVar12 || 10 < iVar21) {
          iVar21 = iVar12;
        }
        if (iVar21 < iVar3 && iVar3 < 0xb) {
          iVar21 = iVar3;
        }
        piVar30 = piVar30 + 8;
      } while (((int)(float *)local_1140 - 9U & 0xfffffff8) + 8 != iVar13);
    }
    piVar30 = local_828 + iVar13;
    do {
      iVar3 = *piVar30;
      iVar13 = iVar13 + 1;
      if (iVar21 < iVar3 && iVar3 < 0xb) {
        iVar21 = iVar3;
      }
      piVar30 = piVar30 + 1;
    } while (iVar13 < (int)(float *)local_1140);
  }
  piVar30 = local_828;
  local_828 = (int *)0x0;
  local_824 = (int **)0x0;
  iVar21 = (int)local_10a4 + iVar21;
  local_820 = (int **)0x0;
  if (piVar30 != (int *)0x0) {
    operator_delete(piVar30);
  }
  piVar37 = *local_1138;
  piVar30 = local_1138[2];
  if ((int)local_10f8 < 0xf) {
    iVar13 = 0;
  }
  else {
    iVar13 = (int)local_10f8 - 0xf;
  }
  local_1140._0_4_ = (float *)((int)piVar37 + (int)piVar30);
  piVar48 = piVar37;
  if ((int)piVar37 < (int)(float *)local_1140) {
    iVar3 = (int)piVar37 << 2;
    local_1134 = (float *)((int)local_10f8 - 1);
    do {
      local_128._0_4_ = (int *)0x0;
      if ((iVar13 <= (int)local_1134) &&
         (*(int *)((int)local_c40 + *local_c24 * (int)local_1134 + iVar3) != 0)) {
        piVar32 = (int *)0x1;
        pfVar22 = local_1134;
        do {
          local_128._0_4_ = piVar32;
          pfVar22 = (float *)((int)pfVar22 - 1);
          if ((int)pfVar22 < iVar13) break;
          piVar32 = (int *)((int)(int *)local_128 + 1);
        } while (*(int *)((int)local_c40 + *local_c24 * (int)pfVar22 + iVar3) != 0);
      }
      if (local_824 == local_820) {
        FUN_00033a18(ppiVar41,local_112c);
        piVar48 = *local_1138;
        piVar30 = local_1138[2];
        local_1140._0_4_ = (float *)((int)piVar48 + (int)piVar30);
      }
      else {
        if (local_824 != (int **)0x0) {
          *local_824 = (int *)local_128;
          piVar48 = *local_1138;
          piVar30 = local_1138[2];
          local_1140._0_4_ = (float *)((int)piVar48 + (int)piVar30);
        }
        local_824 = local_824 + 1;
      }
      piVar37 = (int *)((int)piVar37 + 1);
      iVar3 = iVar3 + 4;
    } while ((int)piVar37 < (int)(float *)local_1140);
  }
  piVar37 = local_828;
  if ((int)piVar30 < 1) {
    iVar13 = 0;
  }
  else {
    if ((int)piVar30 < 9) {
      iVar13 = 0;
      iVar3 = 0;
    }
    else {
      iVar13 = 0;
      iVar3 = 0;
      piVar32 = local_828 + 0x14;
      do {
        iVar12 = piVar32[-0x14];
        iVar3 = iVar3 + 8;
        iVar45 = piVar32[-0x13];
        HintPreloadData(piVar32);
        if (iVar12 < 0xb && iVar13 < iVar12) {
          iVar13 = iVar12;
        }
        iVar66 = piVar32[-0x12];
        bVar70 = SBORROW4(iVar45,10);
        iVar12 = iVar45 + -10;
        if (iVar45 < 0xb) {
          bVar70 = SBORROW4(iVar13,iVar45);
          iVar12 = iVar13 - iVar45;
        }
        iVar38 = piVar32[-0x11];
        if (iVar12 < 0 != bVar70) {
          iVar13 = iVar45;
        }
        if (iVar13 < iVar66 && iVar66 < 0xb) {
          iVar13 = iVar66;
        }
        iVar12 = piVar32[-0x10];
        if (iVar13 < iVar38 && iVar38 < 0xb) {
          iVar13 = iVar38;
        }
        iVar45 = piVar32[-0xf];
        if (iVar12 <= iVar13 || 10 < iVar12) {
          iVar12 = iVar13;
        }
        iVar13 = piVar32[-0xe];
        if (iVar12 < iVar45 && iVar45 < 0xb) {
          iVar12 = iVar45;
        }
        iVar45 = piVar32[-0xd];
        if (iVar13 <= iVar12 || 10 < iVar13) {
          iVar13 = iVar12;
        }
        if (iVar13 < iVar45 && iVar45 < 0xb) {
          iVar13 = iVar45;
        }
        piVar32 = piVar32 + 8;
      } while (((int)piVar30 - 9U & 0xfffffff8) + 8 != iVar3);
    }
    piVar32 = local_828 + iVar3;
    do {
      iVar12 = *piVar32;
      iVar3 = iVar3 + 1;
      if (iVar13 < iVar12 && iVar12 < 0xb) {
        iVar13 = iVar12;
      }
      piVar32 = piVar32 + 1;
    } while (iVar3 < (int)piVar30);
  }
  local_828 = (int *)0x0;
  local_824 = (int **)0x0;
  iVar13 = (int)local_10f8 - iVar13;
  local_820 = (int **)0x0;
  if (piVar37 != (int *)0x0) {
    operator_delete(piVar37);
    piVar48 = *local_1138;
    piVar30 = local_1138[2];
    local_1140._0_4_ = (float *)((int)piVar48 + (int)piVar30);
  }
  iVar3 = local_c48 - 1;
  if ((int)local_10e0 + 0xd < iVar3) {
    iVar3 = (int)local_10e0 + 0xe;
  }
  if ((int)piVar48 < (int)(float *)local_1140) {
    iVar45 = (int)piVar48 << 2;
    iVar12 = iVar21 + 1;
    do {
      local_128._0_4_ = (int *)0x0;
      if ((iVar12 <= iVar3) && (*(int *)((int)local_c40 + *local_c24 * iVar12 + iVar45) != 0)) {
        iVar66 = iVar12;
        do {
          local_128._0_4_ = (int *)(iVar66 - iVar21);
          iVar66 = iVar66 + 1;
          if (iVar3 < iVar66) break;
        } while (*(int *)((int)local_c40 + *local_c24 * iVar66 + iVar45) != 0);
      }
      if (local_824 == local_820) {
        FUN_00033a18(ppiVar41,local_112c);
        piVar30 = local_1138[2];
        local_1140._0_4_ = (float *)((int)*local_1138 + (int)piVar30);
      }
      else {
        if (local_824 != (int **)0x0) {
          *local_824 = (int *)local_128;
          piVar30 = local_1138[2];
          local_1140._0_4_ = (float *)((int)*local_1138 + (int)piVar30);
        }
        local_824 = local_824 + 1;
      }
      piVar48 = (int *)((int)piVar48 + 1);
      iVar45 = iVar45 + 4;
    } while ((int)piVar48 < (int)(float *)local_1140);
  }
  piVar37 = local_828;
  if ((int)piVar30 < 1) {
    iVar3 = 0;
  }
  else {
    if ((int)piVar30 < 9) {
      iVar3 = 0;
      iVar12 = 0;
    }
    else {
      iVar3 = 0;
      iVar12 = 0;
      piVar48 = local_828 + 0x14;
      do {
        iVar45 = piVar48[-0x14];
        iVar12 = iVar12 + 8;
        iVar66 = piVar48[-0x13];
        HintPreloadData(piVar48);
        if (iVar3 < iVar45 && iVar45 < 0xb) {
          iVar3 = iVar45;
        }
        iVar38 = piVar48[-0x12];
        bVar70 = SBORROW4(iVar66,10);
        iVar45 = iVar66 + -10;
        if (iVar66 < 0xb) {
          bVar70 = SBORROW4(iVar3,iVar66);
          iVar45 = iVar3 - iVar66;
        }
        iVar55 = piVar48[-0x11];
        if (iVar45 < 0 != bVar70) {
          iVar3 = iVar66;
        }
        if (iVar3 < iVar38 && iVar38 < 0xb) {
          iVar3 = iVar38;
        }
        iVar45 = piVar48[-0x10];
        if (iVar55 <= iVar3 || 10 < iVar55) {
          iVar55 = iVar3;
        }
        iVar3 = piVar48[-0xf];
        if (iVar45 <= iVar55 || 10 < iVar45) {
          iVar45 = iVar55;
        }
        iVar66 = piVar48[-0xe];
        if (iVar45 < iVar3 && iVar3 < 0xb) {
          iVar45 = iVar3;
        }
        iVar3 = piVar48[-0xd];
        if (iVar66 <= iVar45 || 10 < iVar66) {
          iVar66 = iVar45;
        }
        if (iVar3 <= iVar66 || 10 < iVar3) {
          iVar3 = iVar66;
        }
        piVar48 = piVar48 + 8;
      } while (((int)piVar30 - 9U & 0xfffffff8) + 8 != iVar12);
    }
    piVar48 = local_828 + iVar12;
    do {
      iVar45 = *piVar48;
      iVar12 = iVar12 + 1;
      if (iVar3 < iVar45 && iVar45 < 0xb) {
        iVar3 = iVar45;
      }
      piVar48 = piVar48 + 1;
    } while (iVar12 < (int)piVar30);
  }
  local_828 = (int *)0x0;
  local_824 = (int **)0x0;
  iVar3 = local_10a0 + iVar3;
  local_820 = (int **)0x0;
  if (piVar37 != (int *)0x0) {
    operator_delete(piVar37);
  }
  fVar40 = *local_110c;
  piVar30 = (int *)((float *)local_110c[10])[1];
  local_1120[1] = *(int **)local_110c[10];
  local_1140 = CONCAT44(local_1140._4_4_,piVar30);
  *local_1120 = piVar30;
  FUN_002a365c(&local_908,local_1120,(uint)fVar40 & 0xfff);
  local_100 = local_1098;
  local_fc = local_10c4;
  local_f8[1] = 0;
  local_f8[0] = 0;
  local_120 = 0;
  local_128 = 0x42ff0000;
  local_108 = 0;
  local_110 = 0;
  local_118 = 0;
  local_104 = 0;
  (**(code **)(*local_908 + 0xc))(local_908,&local_908,local_112c,0xffffffff);
  FUN_00069330(&local_908);
  if ((iVar13 <= iVar3) && ((int)local_10f0 <= iVar21)) {
    do {
      iVar12 = (int)local_10f0 << 2;
      ppuVar15 = local_10f0;
      do {
        if (*(int *)((int)local_c40 + iVar12 + *local_c24 * iVar13) != 0) {
          *(undefined1 *)(*local_fc * iVar13 + (int)local_118 + (int)ppuVar15) = 0xff;
        }
        ppuVar15 = (undefined **)((int)ppuVar15 + 1);
        iVar12 = iVar12 + 4;
      } while (ppuVar15 != (undefined **)(iVar21 + 1U));
      iVar13 = iVar13 + 1;
    } while (iVar13 != iVar3 + 1);
  }
  *local_1114 = (int *)0x0;
  local_1114[1] = (int *)0x0;
  local_1114[2] = (int *)0x0;
  FUN_00133110(local_f68,local_112c);
  FUN_00134d78(local_1114,local_f68);
  if (local_f68[0] != (void *)0x0) {
    operator_delete(local_f68[0]);
  }
  ppiVar52 = local_1118;
  FUN_002829f4(local_1118,local_110c);
  ppiVar23 = local_1108;
  ppiVar42 = local_1120;
  local_1108[1] = local_1074;
  local_1120[2] = (int *)0x0;
  local_1120[3] = (int *)0x0;
  local_1120[4] = (int *)0x0;
  local_1120[5] = (int *)0x0;
  local_1120[6] = (int *)0x0;
  local_1120[7] = (int *)0x0;
  local_1108[3] = (int *)0x0;
  local_1108[4] = (int *)0x0;
  local_1108[2] = (int *)local_1114;
  local_1120[0] = (int *)0x0;
  local_1120[1] = (int *)0x406fe000;
  *local_1108 = (int *)(local_1104 + 8);
  local_1150 = (int **)FUN_00282bf4();
  local_114c = 0x7fffffff;
  local_1158 = 0xffffffff;
  local_1154 = (int **)&DAT_00000008;
  local_908 = (int *)0x0;
  local_904 = 0;
  local_1148 = &local_908;
  FUN_0035b1b0(ppiVar52,ppiVar23,0,ppiVar42);
  piVar30 = *local_1114;
  piVar37 = local_1114[1];
  if (piVar30 != piVar37) {
    do {
      if ((void *)*piVar30 != (void *)0x0) {
        operator_delete((void *)*piVar30);
      }
      piVar30 = piVar30 + 3;
    } while (piVar37 != piVar30);
    piVar37 = *local_1114;
  }
  if (piVar37 != (int *)0x0) {
    operator_delete(piVar37);
  }
  if (local_118._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_118._4_4_);
      iVar21 = *local_118._4_4_;
      bVar70 = (bool)hasExclusiveAccess(local_118._4_4_);
    } while (!bVar70);
    *local_118._4_4_ = iVar21 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar21 == 1) {
      FUN_0028289c(local_112c);
    }
  }
  iVar21 = 0;
  local_108 = 0;
  local_110 = 0;
  if (0 < (int)local_128._4_4_) {
    puVar16 = (undefined4 *)((int)local_100 + -4);
    do {
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
      iVar21 = iVar21 + 1;
    } while (iVar21 < (int)local_128._4_4_);
  }
  local_118 = 0;
  if (local_fc != local_10c4) {
    FUN_0027f94c();
  }
  if (local_828 != (int *)0x0) {
    operator_delete(local_828);
  }
  local_10d4 = local_10d4 + 3;
  if (local_1080 == local_10d4) goto LAB_00138f98;
  iVar13 = *local_10bc;
  goto LAB_00138018;
LAB_0013a688:
  if (bVar70) {
LAB_00139e18:
    iVar21 = local_106c;
    puVar8 = local_1104;
    puVar1 = local_112c;
    local_120 = ZEXT48(local_10c4);
    local_118 = local_118 & 0xffffffff00000000;
    local_128._0_4_ = (int *)(local_1104 + 8);
    local_128._4_4_ = (float)local_106c;
    FUN_0035c1c8(local_112c,0);
    local_128 = CONCAT44(iVar21,puVar8 + 8);
    local_120 = ZEXT48(local_10bc);
    local_118 = local_118 & 0xffffffff00000000;
    FUN_0035c1c8(puVar1,0);
    uVar28 = in_fpscr & 0xfffffff | 0x40000000;
    in_fpscr = uVar28 | (uint)NAN(dVar72) << 0x1c;
    if (SUB41(uVar28 >> 0x1e,0) || ((byte)(in_fpscr >> 0x1c) & 1) != 0) {
      pfVar4 = pfVar60;
    }
    else {
      pfVar4 = pfVar22;
    }
    if (0 < (int)local_c48) {
      iVar21 = 0;
      do {
        if (0 < (int)local_c44) {
          iVar13 = 0;
          do {
            iVar3 = iVar13 * 4;
            iVar13 = iVar13 + 1;
            iVar3 = *local_c24 * iVar21 + iVar3;
            pfVar9 = *(float **)((int)local_c40 + iVar3);
            if (pfVar60 == pfVar9 || pfVar22 == pfVar9) {
              *(float **)((int)local_c40 + iVar3) = pfVar4;
            }
          } while (iVar13 < (int)local_c44);
        }
        iVar21 = iVar21 + 1;
      } while (iVar21 < (int)local_c48);
    }
  }
LAB_0013a68e:
  pvVar46 = (void *)*local_10c4;
  local_10c4[1] = 0;
  *local_10c4 = 0;
  local_10c4[2] = 0;
  if (pvVar46 != (void *)0x0) {
    operator_delete(pvVar46);
  }
  if (0 < (int)local_c48) {
    iVar21 = 0;
    do {
      if (0 < (int)local_c44) {
        iVar13 = 0;
        do {
          while (pfVar22 != *(float **)((int)local_c40 + *local_c24 * iVar21 + iVar13 * 4)) {
            iVar13 = iVar13 + 1;
            if ((int)local_c44 <= iVar13) goto LAB_0013a6f0;
          }
          *(undefined1 *)(*local_bec * iVar21 + local_c08 + iVar13) = 0xff;
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)local_c44);
      }
LAB_0013a6f0:
      iVar21 = iVar21 + 1;
    } while (iVar21 < (int)local_c48);
  }
  FUN_00133110(&local_f14,apiStack_c18);
  pvVar46 = (void *)*local_10c4;
  *local_10c4 = 0;
  local_10c4[1] = 0;
  local_10c4[2] = 0;
  *local_10c4 = (int)local_f14;
  local_f14 = (void *)0x0;
  local_10c4[1] = local_f10;
  local_f10 = 0;
  local_10c4[2] = local_f0c;
  local_f0c = 0;
  if (pvVar46 != (void *)0x0) {
    operator_delete(pvVar46);
    if (local_f14 != (void *)0x0) {
      operator_delete(local_f14);
    }
  }
  if (0 < local_c10) {
    iVar21 = 0;
    do {
      if (0 < local_c0c) {
        iVar13 = 0;
        do {
          iVar3 = local_c08 + iVar13;
          iVar13 = iVar13 + 1;
          *(undefined1 *)(iVar3 + *local_bec * iVar21) = 0;
        } while (iVar13 < local_c0c);
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < local_c10);
  }
  pvVar46 = (void *)local_1074[(int)local_10d4];
  local_1074[(int)local_10d4] = 0;
  local_10bc[1] = 0;
  local_10bc[2] = 0;
  if (pvVar46 != (void *)0x0) {
    operator_delete(pvVar46);
  }
  if (0 < (int)local_c48) {
    iVar21 = 0;
    do {
      if (0 < (int)local_c44) {
        iVar13 = 0;
        do {
          if (pfVar60 == *(float **)((int)local_c40 + *local_c24 * iVar21 + iVar13 * 4)) {
            *(undefined1 *)(*local_bec * iVar21 + local_c08 + iVar13) = 0xff;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)local_c44);
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < (int)local_c48);
  }
  FUN_00133110(&local_f20,apiStack_c18);
  pvVar46 = (void *)local_1074[(int)local_10d4];
  local_1074[(int)local_10d4] = 0;
  local_10bc[1] = 0;
  local_10bc[2] = 0;
  local_1074[(int)local_10d4] = (int)local_f20;
  local_f20 = (void *)0x0;
  local_10bc[1] = local_f1c;
  local_f1c = 0;
  local_10bc[2] = local_f18;
  local_f18 = 0;
  if (pvVar46 != (void *)0x0) {
    operator_delete(pvVar46);
    if (local_f20 != (void *)0x0) {
      operator_delete(local_f20);
    }
  }
  FUN_00050150(apiStack_c18);
  FUN_00051af0(local_10e0);
LAB_0013a1a2:
  fVar40 = *local_10fc;
  piVar30 = *(int **)((int)fVar40 + (int)local_10d4 * 4);
  iVar21 = (int)fVar40 + (int)local_1130;
LAB_0013a1b0:
  while( true ) {
    piVar37 = *(int **)(iVar21 + 4);
    iVar13 = iVar21;
    if (piVar37 == piVar30) break;
    while (local_10f8 != (int **)*piVar30) {
      iVar21 = FUN_00135348(*local_10e8 + (int)local_1130,*local_10e8 + *piVar30 * 0xc);
      fVar40 = *local_10fc;
      if (iVar21 == 0) {
        piVar37 = *(int **)((int)fVar40 + (int)local_111c);
        piVar48 = *(int **)((int)local_111c + (int)fVar40 + 4);
        iVar21 = (int)piVar48 - (int)piVar37;
        if (iVar21 >> 4 < 1) {
          iVar13 = *piVar30;
          goto LAB_0013a48e;
        }
        iVar13 = *piVar30;
        if (*piVar37 == iVar13) goto joined_r0x0013a668;
        if (piVar37[1] == iVar13) {
          piVar37 = piVar37 + 1;
          goto joined_r0x0013a668;
        }
        if (iVar13 == piVar37[2]) {
          piVar37 = piVar37 + 2;
          goto joined_r0x0013a668;
        }
        if (piVar37[3] == iVar13) {
          piVar37 = piVar37 + 3;
          goto joined_r0x0013a668;
        }
        piVar63 = piVar37 + (iVar21 >> 4) * 4;
        piVar32 = piVar37;
        goto LAB_0013a482;
      }
      piVar30 = piVar30 + 1;
      iVar13 = (int)fVar40 + (int)local_1130;
      piVar37 = *(int **)(iVar13 + 4);
      if (piVar37 == piVar30) goto LAB_0013a1ee;
    }
    piVar48 = piVar30 + 1;
    iVar21 = iVar13;
    if ((piVar37 != piVar48) && ((uint)((int)piVar37 - (int)piVar48) >> 2 != 0)) {
      memmove(piVar30,piVar48,(int)piVar37 - (int)piVar48);
      piVar37 = *(int **)(iVar13 + 4);
      fVar40 = *local_10fc;
      iVar21 = (int)fVar40 + (int)local_1130;
    }
    *(int **)(iVar13 + 4) = piVar37 + -1;
  }
LAB_0013a1ee:
  piVar37 = *(int **)((int)fVar40 + (int)local_111c);
  if (piVar37 == *(int **)((int)local_111c + (int)fVar40 + 4)) {
    piVar30 = (int *)*local_1110;
    goto LAB_0013a200;
  }
  goto LAB_001399b8;
LAB_0013a482:
  piVar37 = piVar32 + 4;
  if (piVar63 == piVar37) goto code_r0x0013a48a;
  if (piVar32[4] == iVar13) goto joined_r0x0013a668;
  if (piVar32[5] == iVar13) {
    piVar37 = piVar32 + 5;
    goto joined_r0x0013a668;
  }
  if (piVar32[6] == iVar13) {
    piVar37 = piVar32 + 6;
    goto joined_r0x0013a668;
  }
  if (piVar32[7] == iVar13) {
    piVar37 = piVar32 + 7;
    goto joined_r0x0013a668;
  }
  piVar32 = piVar37;
  goto LAB_0013a482;
code_r0x0013a48a:
  iVar21 = (int)piVar48 - (int)piVar37;
LAB_0013a48e:
  iVar21 = iVar21 >> 2;
  if (iVar21 == 2) {
LAB_0013a61e:
    if (*piVar37 != iVar13) {
      piVar37 = piVar37 + 1;
LAB_0013a626:
      if (*piVar37 != iVar13) goto LAB_0013a4a0;
    }
joined_r0x0013a668:
    if (piVar48 == piVar37) goto LAB_0013a4a0;
  }
  else {
    if (iVar21 == 3) {
      if (*piVar37 != iVar13) {
        piVar37 = piVar37 + 1;
        goto LAB_0013a61e;
      }
      goto joined_r0x0013a668;
    }
    if (iVar21 == 1) goto LAB_0013a626;
LAB_0013a4a0:
    iVar21 = FUN_00135348(*local_10e8 + (int)local_111c,*local_10e8 + iVar13 * 0xc);
    fVar40 = *local_10fc;
    if (iVar21 != 0) {
      iVar21 = (int)fVar40 + (int)local_111c;
      piVar37 = *(int **)(iVar21 + 4);
      if (piVar37 != *(int **)(iVar21 + 8)) {
        iVar13 = *piVar30;
        if (piVar37 != (int *)0x0) {
          *piVar37 = iVar13;
          iVar13 = *piVar30;
        }
        *(int **)(iVar21 + 4) = piVar37 + 1;
        goto LAB_0013a4c0;
      }
      FUN_00033a18(iVar21,piVar30);
      fVar40 = *local_10fc;
    }
    iVar13 = *piVar30;
  }
LAB_0013a4c0:
  iVar3 = (int)fVar40 + iVar13 * 0xc;
  piVar48 = *(int **)((int)fVar40 + iVar13 * 0xc);
  piVar32 = *(int **)(iVar3 + 4);
  iVar21 = (int)piVar32 - (int)piVar48;
  piVar37 = piVar48;
  if (iVar21 >> 4 < 1) {
LAB_0013a546:
    iVar21 = iVar21 >> 2;
    if (iVar21 == 2) {
LAB_0013a602:
      piVar48 = piVar37;
      if ((int *)local_1128 == (int *)*piVar37) goto LAB_0013a582;
      piVar37 = piVar37 + 1;
    }
    else {
      if (iVar21 == 3) {
        piVar48 = piVar37;
        if ((int *)local_1128 == (int *)*piVar37) goto LAB_0013a582;
        piVar37 = piVar37 + 1;
        goto LAB_0013a602;
      }
      if (iVar21 != 1) goto LAB_0013a556;
    }
    piVar48 = piVar37;
    if ((int *)local_1128 != (int *)*piVar37) goto LAB_0013a556;
  }
  else if ((int *)local_1128 != (int *)*piVar48) {
    if ((int *)local_1128 == (int *)piVar48[1]) {
      piVar48 = piVar48 + 1;
    }
    else if ((int *)local_1128 == (int *)piVar48[2]) {
      piVar48 = piVar48 + 2;
    }
    else {
      if ((int *)local_1128 != (int *)piVar48[3]) {
        piVar37 = piVar48 + (iVar21 >> 4) * 4;
        piVar63 = piVar48;
        while (piVar48 = piVar63 + 4, piVar48 != piVar37) {
          if ((int *)local_1128 == (int *)piVar63[4]) goto LAB_0013a582;
          if ((int *)local_1128 == (int *)piVar63[5]) {
            piVar48 = piVar63 + 5;
            goto LAB_0013a582;
          }
          if ((int *)local_1128 == (int *)piVar63[6]) {
            piVar48 = piVar63 + 6;
            goto LAB_0013a582;
          }
          if ((int *)local_1128 == (int *)piVar63[7]) {
            piVar48 = piVar63 + 7;
            goto LAB_0013a582;
          }
          piVar63 = piVar48;
        }
        iVar21 = (int)piVar32 - (int)piVar37;
        goto LAB_0013a546;
      }
      piVar48 = piVar48 + 3;
    }
  }
LAB_0013a582:
  if (piVar32 != piVar48) {
    piVar37 = piVar48 + 1;
    if ((piVar32 != piVar37) && ((uint)((int)piVar32 - (int)piVar37) >> 2 != 0)) {
      memmove(piVar48,piVar37,(int)piVar32 - (int)piVar37);
      piVar32 = *(int **)(iVar3 + 4);
      fVar40 = *local_10fc;
    }
    *(int **)(iVar3 + 4) = piVar32 + -1;
  }
LAB_0013a556:
  piVar37 = piVar30 + 1;
  iVar13 = (int)fVar40 + (int)local_1130;
  piVar48 = *(int **)(iVar13 + 4);
  iVar21 = iVar13;
  if ((piVar37 != piVar48) && ((uint)((int)piVar48 - (int)piVar37) >> 2 != 0)) {
    memmove(piVar30,piVar37,(int)piVar48 - (int)piVar37);
    fVar40 = *local_10fc;
    piVar48 = *(int **)(iVar13 + 4);
    iVar21 = (int)fVar40 + (int)local_1130;
  }
  *(int **)(iVar13 + 4) = piVar48 + -1;
  goto LAB_0013a1b0;
  while( true ) {
    bVar70 = iVar12 <= iVar45;
    pcVar64 = pcVar64 + -1;
    iVar12 = iVar12 + -1;
    if (bVar70) break;
LAB_0013b488:
    if ((*pcVar64 == '\0') && (pcVar64[-1] != '\0')) {
      bVar70 = SBORROW4(iVar12,-1);
      iVar66 = iVar12 + 1;
      if (iVar12 != -1) {
        bVar70 = SBORROW4(iVar45,iVar12);
        iVar66 = iVar45 - iVar12;
      }
      if (iVar66 < 0 != bVar70) {
        if (iVar45 <= iVar12) {
          iVar13 = iVar45 << 2;
          iVar21 = (int)local_118;
          goto LAB_0013b4ba;
        }
      }
      break;
    }
  }
LAB_0013b46e:
  iVar3 = iVar3 + 1;
  if (iVar21 <= iVar3) goto LAB_0013b510;
  goto LAB_0013b43a;
LAB_0013b4ba:
  piVar37 = local_fc;
  if (cVar65 != -1) {
    iVar66 = *(int *)((int)local_c40 + iVar13 + *local_c24 * iVar3);
    *local_1138 = (int *)iVar66;
    if (iVar66 != 0) {
      iVar21 = FUN_00108164(*piVar30,piVar30[1],local_1138);
      if (piVar30[1] != iVar21) goto LAB_0013b4e0;
      piVar37 = local_fc;
      iVar21 = (int)local_118;
    }
    *(undefined1 *)(*piVar37 * iVar3 + iVar21 + iVar45) = 0xff;
  }
LAB_0013b4e0:
  iVar45 = iVar45 + 1;
  iVar13 = iVar13 + 4;
  if (iVar12 < iVar45) goto LAB_0013b598;
  cVar65 = *(char *)(*local_fc * iVar3 + (int)local_118 + iVar45);
  iVar21 = (int)local_118;
  goto LAB_0013b4ba;
LAB_0013b598:
  iVar13 = local_120._4_4_;
  iVar21 = (int)(undefined *)local_120;
  goto LAB_0013b46e;
  while( true ) {
    iVar38 = iVar38 - iVar66;
    bVar70 = iVar21 <= iVar45;
    iVar21 = iVar21 + -1;
    if (bVar70) break;
LAB_0013b5c6:
    if ((*(char *)((int)local_1134 + iVar38) == '\0') &&
       (*(char *)((int)local_118 + (iVar66 * iVar12 - iVar66) + iVar3 + iVar38) != '\0')) {
      bVar70 = SBORROW4(iVar21,-1);
      iVar12 = iVar21 + 1;
      if (iVar21 != -1) {
        bVar70 = SBORROW4(iVar45,iVar21);
        iVar12 = iVar45 - iVar21;
      }
      if ((iVar12 < 0 != bVar70) && (iVar45 <= iVar21)) {
        goto LAB_0013b606;
      }
      break;
    }
  }
LAB_0013b564:
  iVar3 = iVar3 + 1;
  if (iVar13 <= iVar3) goto LAB_0013b658;
  iVar21 = (int)(undefined *)local_120;
  goto LAB_0013b526;
LAB_0013b606:
  piVar37 = local_fc;
  if (cVar65 != -1) {
    fVar40 = *(float *)((int)local_c40 + iVar3 * 4 + *local_c24 * iVar45);
    *local_1138 = (int *)fVar40;
    if (fVar40 != 0.0) {
      iVar13 = FUN_00108164(*piVar30,piVar30[1],local_1138);
      if (piVar30[1] != iVar13) goto LAB_0013b630;
      pcVar26 = (char *)((int)local_118 + iVar3);
      piVar37 = local_fc;
    }
    pcVar26[*piVar37 * iVar45] = -1;
  }
LAB_0013b630:
  iVar45 = iVar45 + 1;
  if (iVar21 < iVar45) goto LAB_0013b76c;
  pcVar26 = (char *)((int)local_118 + iVar3);
  cVar65 = pcVar26[*local_fc * iVar45];
  goto LAB_0013b606;
LAB_0013b76c:
  iVar13 = local_120._4_4_;
  goto LAB_0013b564;
LAB_0013b658:
  ppiVar41 = local_111c;
LAB_0013b65c:
  local_1138 = &local_668;
  *local_1114 = (int *)0x0;
  local_1114[1] = (int *)0x0;
  local_1114[2] = (int *)0x0;
  local_668 = (int *)0x0;
  local_664 = 0;
  local_660 = 0;
  FUN_002829f4(local_1120,local_112c);
  local_1158 = 2;
  local_1118[1] = (int *)local_1130;
  local_1118[2] = (int *)local_1114;
  local_1118[3] = (int *)0x0;
  local_1108[1] = (int *)local_1128;
  local_1118[4] = (int *)0x0;
  local_1108[3] = (int *)0x0;
  local_1108[2] = (int *)local_1138;
  local_1108[4] = (int *)0x0;
  *ppiVar41 = (int *)0x0;
  ppiVar41[1] = (int *)0x0;
  *local_1118 = (int *)(local_10b0 + 8);
  *local_1108 = (int *)(local_10b0 + 8);
  local_1154 = ppiVar41;
  FUN_0035aa14(local_1120,local_1118,local_1108,0);
  piVar30 = *local_1114;
  if ((int)local_1114[1] - (int)piVar30 < 0xc) {
    iVar21 = 0;
  }
  else {
    iVar21 = 0;
    iVar13 = 0;
    puVar8 = local_10ec[999];
    dVar83 = 0.0;
    do {
      local_1120[3] = (int *)0x0;
      local_1120[4] = (int *)0x0;
      *local_1120 = (int *)(puVar8 + 8);
      local_1120[1] = (int *)0x8003000c;
      local_1120[2] = piVar30 + iVar13 * 3;
      FUN_0035c1c8(local_1120,0);
      uVar28 = in_fpscr & 0xfffffff | (uint)(dVar72 < dVar83) << 0x1f |
               (uint)(dVar72 == dVar83) << 0x1e;
      in_fpscr = uVar28 | (uint)(NAN(dVar72) || NAN(dVar83)) << 0x1c;
      bVar2 = (byte)(uVar28 >> 0x18);
      piVar30 = *local_1114;
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        dVar83 = dVar72;
        iVar21 = iVar13;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < ((int)local_1114[1] - (int)piVar30 >> 2) * -0x55555555);
    iVar21 = iVar21 * 0xc;
  }
  FUN_00133d08(local_10b8,(int)piVar30 + iVar21);
  if (*local_1138 != (int *)0x0) {
    operator_delete(*local_1138);
  }
  FUN_00051af0(local_1114);
  FUN_00050150(local_112c);
LAB_0013b366:
  iVar21 = *local_1110;
  uVar28 = local_1110[1] - iVar21;
LAB_0013ac2a:
  uVar57 = (int)(float *)local_1140 + 1;
  local_1140 = CONCAT44(local_1140._4_4_,uVar57);
  if ((uint)((int)uVar28 >> 2) <= uVar57) goto LAB_0013ac36;
  goto LAB_0013ac1a;
LAB_0013b80c:
  if (local_1120[5] == (int *)0x0) {
    piVar30 = local_1120[2];
  }
  else {
    p_Var35 = (_Rb_tree_node_base *)local_1120[3];
    if (p_Var35 == p_Var54) {
      piVar30 = (int *)0x0;
    }
    else {
      uVar28 = 0;
      p_Var6 = p_Var35;
      do {
        p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
        uVar28 = uVar28 + 1;
      } while (p_Var6 != p_Var54);
      if (0x1fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      piVar30 = operator_new(uVar28 * 8);
      piVar37 = piVar30;
      do {
        if (piVar37 != (int *)0x0) {
          iVar21 = *(int *)(p_Var35 + 0x14);
          *piVar37 = *(int *)(p_Var35 + 0x10);
          piVar37[1] = iVar21;
        }
        p_Var35 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var35);
        piVar37 = piVar37 + 2;
      } while (p_Var35 != p_Var54);
      if (piVar37 != piVar30) {
        FUN_00132af8(piVar30,piVar37,(0x1f - LZCOUNT((int)piVar37 - (int)piVar30 >> 3)) * 2,0);
        if ((int)piVar37 - (int)piVar30 < 0x88) {
          FUN_001326e0(piVar30,piVar37);
        }
        else {
          piVar48 = piVar30 + 0x20;
          FUN_001326e0(piVar30,piVar48);
          if (piVar37 != piVar48) {
            piVar32 = piVar30 + 0x1e;
            do {
              fVar40 = (float)piVar32[3];
              fVar47 = (float)piVar32[1];
              iVar21 = piVar32[2];
              in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar47 < fVar40) << 0x1f |
                         (uint)(fVar47 == fVar40) << 0x1e | (uint)(fVar40 <= fVar47) << 0x1d;
              if ((int)in_fpscr < 0) {
                piVar53 = piVar32;
                do {
                  piVar63 = piVar53;
                  piVar63[3] = (int)fVar47;
                  piVar63[2] = *piVar63;
                  fVar47 = (float)piVar63[-1];
                  uVar28 = in_fpscr & 0xfffffff | (uint)(fVar40 < fVar47) << 0x1f |
                           (uint)(fVar40 == fVar47) << 0x1e;
                  in_fpscr = uVar28 | (uint)(NAN(fVar40) || NAN(fVar47)) << 0x1c;
                  bVar2 = (byte)(uVar28 >> 0x18);
                  piVar53 = piVar63 + -2;
                } while (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
              }
              else {
                piVar63 = piVar48;
              }
              piVar48 = piVar48 + 2;
              *piVar63 = iVar21;
              piVar63[1] = (int)fVar40;
              piVar32 = piVar32 + 2;
            } while (piVar37 != piVar48);
          }
        }
      }
    }
    iVar21 = *piVar30;
    local_1134 = (float *)*local_10b8;
    piVar37 = *local_1114;
    pfVar60 = local_1134 + iVar21 * 3;
    piVar48 = (int *)*local_c28;
    pfVar22 = local_1134 + (int)piVar37 * 3;
    if ((local_1134[iVar21 * 3] != pfVar60[1]) ||
       (fVar40 = local_1134[(int)piVar37 * 3], fVar40 != pfVar22[1])) {
      local_f08 = 0;
      *local_1118 = (int *)local_c28[1];
      local_1118[1] = piVar48;
      local_f04 = 0;
      local_f00 = (undefined *)0x0;
      FUN_002a365c(local_112c,local_1118,0);
      puVar1 = local_112c;
      local_1140 = CONCAT44(local_1140._4_4_,auStack_be0);
      FUN_0012ab50(auStack_be0,local_112c);
      local_112c = puVar1;
      FUN_00069330(puVar1);
      FUN_00133d08(&local_f08,pfVar60);
      FUN_00133d08(&local_f08,pfVar22);
      FUN_002829f4(local_1118,(float *)local_1140);
      local_120 = 0;
      local_118 = 0;
      local_110 = 0;
      local_1108[3] = (int *)0x0;
      local_1108[4] = (int *)0x0;
      local_1108[2] = &local_f08;
      local_128 = 0x406fe00000000000;
      local_1108[1] = (int *)0x8004000c;
      *local_1108 = (int *)(local_1104 + 8);
      local_1150 = (int **)FUN_00282bf4();
      local_1148 = &local_668;
      local_114c = 0x7fffffff;
      local_1154 = (int **)0x8;
      local_1158 = 0xffffffff;
      local_668 = (int *)0x0;
      local_664 = 0;
      local_1138 = local_1148;
      FUN_0035b1b0(local_1118,local_1108,0,local_112c);
      FUN_002829f4(local_1118,(float *)local_1140);
      local_120 = 0;
      local_1108[3] = (int *)0x0;
      local_118 = 0;
      local_110 = 0;
      local_1108[4] = (int *)0x0;
      local_1108[2] = &local_f08;
      local_128 = 0x406fe00000000000;
      local_1108[1] = (int *)0x8004000c;
      *local_1108 = (int *)(local_1104 + 8);
      local_1150 = (int **)FUN_00282bf4();
      ppiVar23 = local_1108;
      puVar1 = local_112c;
      ppiVar42 = local_1138;
      local_114c = 0x7fffffff;
      local_1154 = (int **)&DAT_00000008;
      local_1158 = 0xffffffff;
      local_1148 = local_1138;
      *local_1138 = (int *)0x0;
      ppiVar52 = local_1118;
      ppiVar42[1] = (int *)0x0;
      FUN_0035b1b0(ppiVar52,ppiVar23,1,puVar1);
      local_128 = CONCAT44(local_f04,local_f08);
      local_f08 = 0;
      local_120._0_4_ = local_f00;
      local_f04 = 0;
      local_f00 = (undefined *)0x0;
      FUN_00051af0(local_112c);
      pvVar46 = (void *)local_1134[iVar21 * 3];
      local_1134[iVar21 * 3] = 0.0;
      pfVar60[1] = 0.0;
      pfVar60[2] = 0.0;
      if (pvVar46 != (void *)0x0) {
        operator_delete(pvVar46);
      }
      FUN_00133110(&local_efc,(float *)local_1140);
      pvVar46 = (void *)local_1134[iVar21 * 3];
      local_1134[iVar21 * 3] = 0.0;
      pfVar60[1] = 0.0;
      pfVar60[2] = 0.0;
      local_1134[iVar21 * 3] = (float)local_efc;
      local_efc = (void *)0x0;
      pfVar60[1] = local_ef8;
      local_ef8 = 0.0;
      pfVar60[2] = local_ef4;
      local_ef4 = 0.0;
      if (pvVar46 != (void *)0x0) {
        operator_delete(pvVar46);
        if (local_efc != (void *)0x0) {
          operator_delete(local_efc);
        }
      }
      FUN_00050150((float *)local_1140);
      FUN_00051af0(&local_f08);
      piVar37 = *local_1114;
      pfVar22 = (float *)(*local_10b8 + (int)piVar37 * 0xc);
      fVar40 = *(float *)(*local_10b8 + (int)piVar37 * 0xc);
    }
    pfVar60 = local_10fc;
    ppiVar42 = local_1114;
    iVar21 = (int)piVar37 * 2;
    ppiVar52 = (int **)0x0;
    fVar47 = *local_10fc;
    pfVar22[1] = fVar40;
    while( true ) {
      iVar21 = *(int *)(*(int *)((int)fVar47 + (iVar21 + (int)piVar37) * 4) + (int)ppiVar52);
      iVar13 = iVar21 * 0xc;
      iVar21 = FUN_00108164(*(undefined4 *)((int)fVar47 + iVar21 * 0xc),
                            *(undefined4 *)((int)fVar47 + iVar13 + 4),ppiVar42);
      fVar47 = *pfVar60;
      if (iVar21 != *(int *)((int)fVar47 + iVar13 + 4)) {
        FUN_001095f0();
        fVar47 = *pfVar60;
      }
      ppiVar52 = ppiVar52 + 1;
      if (ppiVar41 == ppiVar52) break;
      piVar37 = *ppiVar42;
      iVar21 = (int)piVar37 << 1;
    }
    *(undefined4 *)((int)fVar47 + (int)*local_1114 * 0xc + 4) =
         *(undefined4 *)((int)fVar47 + (int)*local_1114 * 0xc);
    operator_delete(piVar30);
    piVar30 = local_1120[2];
  }
LAB_0013b818:
  FUN_00134f5c(local_1120,piVar30);
  piVar30 = *local_1114;
LAB_0013b822:
  piVar30 = (int *)((int)piVar30 + 1);
  *local_1114 = piVar30;
  if ((int)(int *)local_1128 <= (int)piVar30) goto code_r0x0013b82e;
  goto LAB_0013ad36;
code_r0x0013b82e:
  fVar40 = *local_10fc;
  fVar47 = local_10fc[1];
  goto LAB_0013b834;
}

