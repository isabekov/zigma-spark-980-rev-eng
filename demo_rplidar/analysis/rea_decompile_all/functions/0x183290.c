// rea decompile_all
// name: FUN_00183290
// address: 0x183290
// body: available
// range: 0x183290-0x183647 inclusive
// range: 0x18364c-0x1836ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00183290(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                 int *param_6,int *param_7,int param_8,char param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_120;
  int local_11c;
  int local_fc;
  int local_e4;
  int local_e0;
  int *local_dc;
  int *local_d8;
  int *local_d4;
  void *local_d0;
  int local_cc;
  undefined4 local_c8;
  void *local_c4;
  int local_c0;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  void *local_b0 [3];
  int local_a4;
  int local_a0;
  int local_9c;
  void *local_98 [3];
  int local_8c;
  int local_88;
  int local_84;
  void *local_80 [3];
  int local_74;
  undefined1 auStack_70 [60];
  
  FUN_000ad5cc(auStack_70,param_3);
  local_dc = (int *)0x0;
  local_d8 = (int *)0x0;
  local_d4 = (int *)0x0;
  FUN_0012e7c0(&local_dc,param_5);
  iVar2 = -param_8;
  FUN_0017d188(param_1,param_2,param_5,iVar2,0);
  local_e4 = 0;
  local_e0 = 0;
  local_d0 = (void *)0x0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = (void *)0x0;
  local_c0 = 0;
  local_bc = 0;
  if (local_d8 == local_d4) {
    FUN_0012e7c0(&local_dc,param_6);
  }
  else {
    if (local_d8 != (int *)0x0) {
      iVar3 = param_6[1];
      *local_d8 = *param_6;
      local_d8[1] = iVar3;
    }
    local_d8 = local_d8 + 2;
  }
  FUN_0017d188(param_1,param_2,param_6,iVar2,0);
  iVar8 = param_6[1];
  iVar4 = *param_6;
  iVar7 = iVar8 - param_5[1];
  iVar3 = iVar4 - *param_5;
  iVar9 = iVar3 * iVar3 + iVar7 * iVar7;
  uVar1 = __aeabi_idiv(iVar3,iVar9);
  fVar16 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = __aeabi_idiv(iVar7,iVar9);
  fVar19 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  local_e4 = iVar4;
  local_e0 = iVar8;
  FUN_00181f34(param_1,&local_e4,param_2,param_4,&local_d0,&local_c4,param_8);
  fVar17 = 0.0;
  local_11c = 0;
  local_120 = 0;
  local_fc = -0x8000;
  fVar18 = fVar17;
  do {
    iVar7 = local_e0;
    iVar4 = local_e4;
    iVar3 = local_cc - (int)local_d0 >> 3;
    iVar8 = local_c0 - (int)local_c4 >> 3;
    if (iVar3 == 0) {
      if (iVar8 == 0) {
        if (0x1f < (uint)((int)local_d8 - (int)local_dc)) {
          iVar2 = *local_dc - local_d8[-2];
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < 2) {
            iVar2 = local_dc[1] - local_d8[-1];
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 2) {
              FUN_00181d14(&local_dc);
              local_a0 = 3;
              local_9c = param_8;
              FUN_000bdfb4(local_98,&local_dc);
              param_7[1] = local_9c;
              *param_7 = local_a0;
              local_8c = -0x40800000;
              FUN_0017cd30(param_7 + 2,local_98);
              param_7[5] = local_8c;
              local_80[0] = local_98[0];
              goto joined_r0x001836e0;
            }
          }
        }
        local_b8 = 1;
        local_b4 = param_8;
        FUN_000bdfb4(local_b0,&local_dc);
        param_7[1] = local_b4;
        *param_7 = local_b8;
        local_a4 = -0x40800000;
        FUN_0017cd30(param_7 + 2,local_b0);
        param_7[5] = local_a4;
        local_80[0] = local_b0[0];
        goto joined_r0x001836e0;
      }
LAB_001833ba:
      if (iVar8 != 0) {
        iVar9 = (int)local_c4 + 0x2c;
        iVar11 = 0;
        iVar15 = VectorFloatToSigned((double)fVar16,(byte)(in_fpscr >> 0x16) & 3);
        iVar14 = VectorFloatToSigned((double)fVar19,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = local_fc;
        do {
          iVar13 = *(int *)(iVar9 + -0x28);
          iVar11 = iVar11 + 1;
          iVar12 = *(int *)(iVar9 + -0x2c);
          HintPreloadData(iVar9);
          iVar9 = iVar9 + 8;
          iVar10 = iVar13 - iVar7;
          iVar5 = iVar12 - iVar4;
          iVar6 = iVar5 * iVar5 + iVar10 * iVar10;
          uVar1 = __aeabi_idiv(iVar5,iVar6);
          fVar16 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          uVar1 = __aeabi_idiv(iVar10,iVar6);
          fVar19 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = VectorFloatToSigned((double)fVar16,(byte)(in_fpscr >> 0x16) & 3);
          iVar6 = VectorFloatToSigned((double)fVar19,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = iVar5 * iVar15 + iVar6 * iVar14;
          if (iVar3 < iVar5) {
            fVar18 = fVar16;
            fVar17 = fVar19;
            iVar3 = iVar5;
            local_120 = iVar12;
            local_11c = iVar13;
          }
        } while (iVar11 != iVar8);
      }
    }
    else {
      if ((iVar8 != 0) && (param_9 == '\0')) goto LAB_001833ba;
      if (iVar3 == 0) {
        param_9 = '\0';
      }
      else {
        iVar9 = (int)local_d0 + 0x2c;
        iVar11 = 0;
        iVar15 = VectorFloatToSigned((double)fVar16,(byte)(in_fpscr >> 0x16) & 3);
        iVar14 = VectorFloatToSigned((double)fVar19,(byte)(in_fpscr >> 0x16) & 3);
        iVar8 = local_fc;
        do {
          iVar13 = *(int *)(iVar9 + -0x28);
          iVar11 = iVar11 + 1;
          iVar12 = *(int *)(iVar9 + -0x2c);
          HintPreloadData(iVar9);
          iVar9 = iVar9 + 8;
          iVar10 = iVar13 - iVar7;
          iVar5 = iVar12 - iVar4;
          iVar6 = iVar5 * iVar5 + iVar10 * iVar10;
          uVar1 = __aeabi_idiv(iVar5,iVar6);
          fVar16 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          uVar1 = __aeabi_idiv(iVar10,iVar6);
          fVar19 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = VectorFloatToSigned((double)fVar16,(byte)(in_fpscr >> 0x16) & 3);
          iVar6 = VectorFloatToSigned((double)fVar19,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = iVar5 * iVar15 + iVar6 * iVar14;
          if (iVar8 < iVar5) {
            fVar18 = fVar16;
            fVar17 = fVar19;
            iVar8 = iVar5;
            local_120 = iVar12;
            local_11c = iVar13;
          }
        } while (iVar3 != iVar11);
        param_9 = '\0';
      }
    }
    fVar16 = fVar18;
    local_e4 = local_120;
    local_e0 = local_11c;
    if (local_d8 == local_d4) {
      FUN_0012e7c0(&local_dc,&local_e4);
    }
    else {
      if (local_d8 != (int *)0x0) {
        *local_d8 = local_120;
        local_d8[1] = local_11c;
      }
      local_d8 = local_d8 + 2;
    }
    FUN_0017d188(param_1,param_2,&local_e4,iVar2,0);
    local_84 = local_e0;
    local_88 = local_e4;
    iVar3 = FUN_001804f8(param_4,&local_88);
    if ((iVar3 != param_4 + 4) && (*(int *)(iVar3 + 0x18) != -1)) {
      local_88 = 2;
      local_84 = param_8;
      FUN_000bdfb4(local_80,&local_dc);
      param_7[1] = local_84;
      *param_7 = local_88;
      local_74 = -0x40800000;
      FUN_0017cd30(param_7 + 2,local_80);
      param_7[5] = local_74;
joined_r0x001836e0:
      if (local_80[0] != (void *)0x0) {
        operator_delete(local_80[0]);
      }
      if (local_c4 != (void *)0x0) {
        operator_delete(local_c4);
      }
      if (local_d0 != (void *)0x0) {
        operator_delete(local_d0);
      }
      if (local_dc != (int *)0x0) {
        operator_delete(local_dc);
      }
      FUN_00050150(auStack_70);
      return;
    }
    FUN_00181f34(param_1,&local_e4,param_2,param_4,&local_d0,&local_c4,param_8);
    fVar18 = fVar16;
    fVar19 = fVar17;
  } while( true );
}

