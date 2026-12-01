// rea decompile_all
// name: FUN_0024c6fc
// address: 0x24c6fc
// body: available
// range: 0x24c6fc-0x24cb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024c6fc(int *param_1,undefined4 *param_2,double *param_3,void *param_4)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  double *pdVar9;
  int iVar10;
  double *pdVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  double dVar16;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  void *local_2b4 [2];
  int local_2ac;
  int local_2a4;
  int local_2a0;
  int local_29c;
  int local_298;
  int iStack_294;
  int iStack_290;
  int iStack_28c;
  int local_288;
  int iStack_284;
  int iStack_280;
  int iStack_27c;
  int local_278;
  int iStack_274;
  int iStack_270;
  int iStack_26c;
  undefined4 local_264;
  undefined4 local_260;
  int local_25c;
  undefined4 local_254;
  undefined4 local_248;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_218;
  undefined4 local_208;
  undefined4 local_1fc;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1cc;
  undefined1 auStack_1c0 [76];
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 *local_12c;
  undefined1 auStack_128 [28];
  undefined4 local_10c;
  undefined4 local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined1 auStack_c0 [4];
  undefined4 local_bc;
  undefined4 local_b8;
  double local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  void *local_58 [2];
  int local_50;
  
  dVar16 = *param_3;
  if (param_1[1] == 1) {
    iVar13 = param_1[2];
    iVar3 = param_1[0xc];
    pdVar9 = (double *)*param_1;
    if (0 < iVar13) {
      iVar14 = 0;
      do {
        iVar14 = iVar14 + 1;
        *pdVar9 = *pdVar9 * (1.0 - dVar16);
        pdVar9 = pdVar9 + iVar3;
      } while (iVar13 != iVar14);
      return;
    }
  }
  else if (dVar16 != 0.0) {
    local_298 = *param_1;
    iStack_294 = param_1[1];
    iVar3 = param_1[2];
    iStack_28c = param_1[3];
    local_2a0 = param_1[1] + -1;
    local_2a4 = local_298 + 8;
    local_288 = param_1[4];
    iStack_284 = param_1[5];
    iStack_280 = param_1[6];
    iStack_27c = param_1[7];
    local_278 = param_1[8];
    iStack_274 = param_1[9];
    iStack_270 = param_1[10];
    iStack_26c = param_1[0xb];
    local_25c = param_1[0xc];
    local_264 = 1;
    local_260 = 0;
    local_240 = param_2[6];
    uStack_23c = param_2[7];
    uStack_238 = param_2[8];
    uStack_234 = param_2[9];
    local_224 = param_2[0xd];
    local_230 = param_2[10];
    uStack_22c = param_2[0xb];
    uStack_228 = param_2[0xc];
    local_254 = param_2[1];
    local_248 = param_2[4];
    local_220 = param_2[0xe];
    local_b0 = (double)CONCAT44(local_b0._4_4_,local_248);
    local_218 = param_2[0x10];
    uVar5 = *param_2;
    uVar6 = param_2[3];
    uVar7 = param_2[0xf];
    puVar8 = (undefined4 *)param_2[0x12];
    local_80 = param_2[0x10];
    local_29c = iVar3;
    local_bc = local_254;
    local_a8 = local_240;
    local_a4 = uStack_23c;
    uStack_a0 = uStack_238;
    local_9c = uStack_234;
    local_98 = local_230;
    uStack_94 = uStack_22c;
    local_90 = uStack_228;
    local_8c = local_224;
    local_88 = local_220;
    iStack_290 = iVar3;
    memcpy(&local_74,&local_2a4,0x4c);
    if (0 < iVar3) {
      memset(param_4,0,iVar3 << 3);
    }
    local_208 = local_bc;
    local_1f4 = local_a8;
    uStack_1f0 = local_a4;
    uStack_1ec = uStack_a0;
    uStack_1e8 = local_9c;
    local_2c0 = 0;
    uStack_2bc = 0x3ff00000;
    local_1e4 = local_98;
    uStack_1e0 = uStack_94;
    uStack_1dc = local_90;
    local_1fc = local_b0._0_4_;
    local_1d8 = local_8c;
    local_1d4 = local_88;
    local_1cc = local_80;
    memcpy(auStack_1c0,&local_74,0x4c);
    local_2b4[0] = param_4;
    local_2ac = iVar3;
    memcpy(auStack_128,auStack_1c0,0x4c);
    local_170 = local_208;
    local_164 = local_1fc;
    local_15c = local_1f4;
    uStack_158 = uStack_1f0;
    uStack_154 = uStack_1ec;
    uStack_150 = uStack_1e8;
    local_14c = local_1e4;
    uStack_148 = uStack_1e0;
    uStack_144 = uStack_1dc;
    local_13c = local_1d4;
    local_140 = local_1d8;
    local_134 = local_1cc;
    local_174 = uVar5;
    local_168 = uVar6;
    local_138 = uVar7;
    local_12c = puVar8;
    FUN_0024c640(auStack_128,&local_174,local_2b4,&local_2c0);
    pdVar9 = (double *)*param_1;
    iVar13 = param_1[2];
    iVar14 = param_1[0xc];
    if (0 < iVar3) {
      if (iVar3 < 5) {
        iVar1 = iVar14 << 3;
        iVar4 = 0;
      }
      else {
        iVar1 = iVar14 * 8;
        pdVar11 = pdVar9 + iVar14;
        iVar4 = 0;
        pdVar2 = pdVar9;
        iVar10 = (int)param_4 + 0x70;
        do {
          dVar16 = *pdVar2;
          pdVar15 = pdVar2 + iVar14 * 2;
          pdVar12 = pdVar11 + iVar14 * 2;
          iVar4 = iVar4 + 4;
          pdVar2 = pdVar2 + iVar14 * 4;
          HintPreloadData(iVar10);
          *(double *)(iVar10 + -0x70) = *(double *)(iVar10 + -0x70) + dVar16;
          dVar16 = *pdVar11;
          pdVar11 = pdVar11 + iVar14 * 4;
          *(double *)(iVar10 + -0x68) = *(double *)(iVar10 + -0x68) + dVar16;
          *(double *)(iVar10 + -0x60) = *(double *)(iVar10 + -0x60) + *pdVar15;
          *(double *)(iVar10 + -0x58) = *(double *)(iVar10 + -0x58) + *pdVar12;
          iVar10 = iVar10 + 0x20;
        } while (iVar4 != (iVar3 - 5U & 0xfffffffc) + 4);
      }
      pdVar11 = pdVar9 + iVar14 * iVar4;
      pdVar2 = (double *)((int)param_4 + iVar4 * 8);
      do {
        dVar16 = *pdVar11;
        iVar4 = iVar4 + 1;
        pdVar11 = (double *)((int)pdVar11 + iVar1);
        *pdVar2 = *pdVar2 + dVar16;
        pdVar2 = pdVar2 + 1;
      } while (iVar4 < iVar3);
      puVar8 = param_2;
    }
    if (iVar13 < 1) {
      puVar8 = param_2;
    }
    local_b0 = *param_3;
    if (0 < iVar13) {
      if (iVar13 < 5) {
        iVar1 = 0;
      }
      else {
        pdVar12 = pdVar9 + iVar14;
        pdVar11 = pdVar12 + iVar14;
        pdVar15 = pdVar11 + iVar14;
        iVar1 = 0;
        iVar4 = (int)param_4 + 0x68;
        pdVar2 = pdVar9;
        do {
          iVar1 = iVar1 + 4;
          HintPreloadData(iVar4);
          *pdVar2 = *pdVar2 - local_b0 * *(double *)(iVar4 + -0x68);
          pdVar2 = pdVar2 + iVar14 * 4;
          *pdVar12 = *pdVar12 - local_b0 * *(double *)(iVar4 + -0x60);
          pdVar12 = pdVar12 + iVar14 * 4;
          *pdVar11 = *pdVar11 - local_b0 * *(double *)(iVar4 + -0x58);
          pdVar11 = pdVar11 + iVar14 * 4;
          *pdVar15 = *pdVar15 - local_b0 * *(double *)(iVar4 + -0x50);
          pdVar15 = pdVar15 + iVar14 * 4;
          iVar4 = iVar4 + 0x20;
        } while (iVar1 != (iVar13 - 5U & 0xfffffffc) + 4);
      }
      pdVar2 = (double *)((int)param_4 + iVar1 * 8);
      pdVar9 = pdVar9 + iVar1 * iVar14;
      do {
        iVar1 = iVar1 + 1;
        dVar16 = *pdVar2;
        pdVar2 = pdVar2 + 1;
        *pdVar9 = *pdVar9 - local_b0 * dVar16;
        pdVar9 = pdVar9 + iVar14;
      } while (iVar1 < iVar13);
      local_b0 = *param_3;
      puVar8 = param_2;
    }
    local_b8 = puVar8[1];
    local_98 = puVar8[4];
    local_f8 = param_2[6];
    uStack_f4 = param_2[7];
    uStack_f0 = param_2[8];
    uStack_ec = param_2[9];
    local_e8 = param_2[10];
    uStack_e4 = param_2[0xb];
    uStack_e0 = param_2[0xc];
    local_74 = param_2[0xd];
    local_70 = param_2[0xe];
    local_a8 = *param_2;
    local_9c = param_2[3];
    local_68 = param_2[0x10];
    local_6c = param_2[0xf];
    local_60 = param_2[0x12];
    local_a4 = local_b8;
    local_90 = local_f8;
    local_8c = uStack_f4;
    local_88 = uStack_f0;
    uStack_84 = uStack_ec;
    local_80 = local_e8;
    uStack_7c = uStack_e4;
    uStack_78 = uStack_e0;
    local_58[0] = param_4;
    local_50 = iVar3;
    local_10c = local_b8;
    local_100 = local_98;
    local_dc = local_74;
    local_d8 = local_70;
    local_d0 = local_68;
    FUN_0024b840(&local_2a4,auStack_c0,local_58,auStack_1c0,&local_174);
    return;
  }
  return;
}

