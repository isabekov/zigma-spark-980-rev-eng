// rea decompile_all
// name: FUN_00182d50
// address: 0x182d50
// body: available
// range: 0x182d50-0x1830d1 inclusive
// range: 0x1830dc-0x183267 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00182d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                 int *param_6,int *param_7,int param_8,char param_9,char param_10)

{
  undefined4 uVar1;
  uint uVar2;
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
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int local_138;
  int local_124;
  int local_104;
  int local_ec;
  int local_e8;
  int *local_e4;
  int *local_e0;
  int *local_dc;
  void *local_d8;
  int local_d4;
  undefined4 local_d0;
  void *local_cc;
  int local_c8;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  void *local_b8 [3];
  int local_ac;
  int local_a8;
  int local_a4;
  void *local_a0 [3];
  int local_94;
  int local_90;
  int local_8c;
  void *local_88 [3];
  int local_7c;
  undefined1 auStack_78 [60];
  
  FUN_000ad5cc(auStack_78,param_3);
  local_e4 = (int *)0x0;
  local_e0 = (int *)0x0;
  local_dc = (int *)0x0;
  FUN_0012e7c0(&local_e4,param_5);
  iVar3 = -param_8;
  FUN_0017d188(param_1,param_2,param_5,iVar3,0);
  local_ec = 0;
  local_e8 = 0;
  local_d8 = (void *)0x0;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = (void *)0x0;
  local_c8 = 0;
  local_c4 = 0;
  if (param_9 == '\0') {
    fVar19 = 0.0;
    fVar18 = fVar19;
    local_ec = *param_5;
    local_e8 = param_5[1];
  }
  else {
    if (local_e0 == local_dc) {
      FUN_0012e7c0(&local_e4,param_6);
    }
    else {
      if (local_e0 != (int *)0x0) {
        iVar12 = param_6[1];
        *local_e0 = *param_6;
        local_e0[1] = iVar12;
      }
      local_e0 = local_e0 + 2;
    }
    FUN_0017d188(param_1,param_2,param_6,iVar3,0);
    iVar14 = param_6[1];
    iVar5 = *param_6;
    iVar11 = iVar14 - param_5[1];
    iVar12 = iVar5 - *param_5;
    iVar6 = iVar12 * iVar12 + iVar11 * iVar11;
    uVar1 = __aeabi_idiv(iVar12,iVar6);
    fVar18 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = __aeabi_idiv(iVar11,iVar6);
    fVar19 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_ec = iVar5;
    local_e8 = iVar14;
  }
  FUN_00181f34(param_1,&local_ec,param_2,param_4,&local_d8,&local_cc,param_8);
  fVar20 = 0.0;
  local_138 = 0;
  local_124 = 0;
  local_104 = -0x8000;
  fVar21 = fVar20;
  do {
    iVar11 = local_e8;
    iVar6 = local_ec;
    iVar12 = local_d4 - (int)local_d8 >> 3;
    iVar14 = local_c8 - (int)local_cc >> 3;
    if (iVar12 == 0) {
      if (iVar14 == 0) {
        if (0x1f < (uint)((int)local_e0 - (int)local_e4)) {
          iVar3 = *local_e4 - local_e0[-2];
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < 2) {
            iVar3 = local_e4[1] - local_e0[-1];
            if (iVar3 < 0) {
              iVar3 = -iVar3;
            }
            if (iVar3 < 2) {
              FUN_00181d14(&local_e4);
              local_a8 = 3;
              local_a4 = param_8;
              FUN_000bdfb4(local_a0,&local_e4);
              param_7[1] = local_a4;
              *param_7 = local_a8;
              local_94 = -0x40800000;
              FUN_0017cd30(param_7 + 2,local_a0);
              param_7[5] = local_94;
              local_88[0] = local_a0[0];
              goto joined_r0x00183258;
            }
          }
        }
        local_c0 = 1;
        local_bc = param_8;
        FUN_000bdfb4(local_b8,&local_e4);
        param_7[1] = local_bc;
        *param_7 = local_c0;
        local_ac = -0x40800000;
        FUN_0017cd30(param_7 + 2,local_b8);
        param_7[5] = local_ac;
        local_88[0] = local_b8[0];
        goto joined_r0x00183258;
      }
LAB_00182e2c:
      if (param_9 == '\0') {
        if (iVar14 == 0) {
          param_9 = '\x01';
        }
        else {
          iVar5 = (int)local_cc + 0x2c;
          fVar18 = 99999.0;
          iVar12 = 0;
          do {
            iVar7 = *(int *)(iVar5 + -0x2c);
            iVar4 = *(int *)(iVar5 + -0x28);
            HintPreloadData(iVar5);
            uVar2 = iVar7 - iVar6;
            uVar15 = iVar4 - iVar11;
            fVar19 = (float)VectorSignedToFloat(((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)
                                                ) + ((uVar15 ^ (int)uVar15 >> 0x1f) -
                                                    ((int)uVar15 >> 0x1f)),
                                                (byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar19 < fVar18) {
              iVar8 = uVar2 * uVar2 + uVar15 * uVar15;
              uVar1 = __aeabi_idiv(uVar2,iVar8);
              fVar21 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
              uVar1 = __aeabi_idiv(uVar15,iVar8);
              fVar20 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
              local_124 = iVar7;
              local_138 = iVar4;
              fVar18 = fVar19;
            }
            iVar12 = iVar12 + 1;
            iVar5 = iVar5 + 8;
          } while (iVar12 != iVar14);
          param_9 = '\x01';
        }
      }
      else if (iVar14 != 0) {
        iVar5 = (int)local_cc + 0x2c;
        iVar7 = VectorFloatToSigned((double)fVar18,(byte)(in_fpscr >> 0x16) & 3);
        iVar4 = 0;
        iVar8 = VectorFloatToSigned((double)fVar19,(byte)(in_fpscr >> 0x16) & 3);
        iVar12 = local_104;
        do {
          iVar17 = *(int *)(iVar5 + -0x28);
          iVar4 = iVar4 + 1;
          iVar16 = *(int *)(iVar5 + -0x2c);
          HintPreloadData(iVar5);
          iVar5 = iVar5 + 8;
          iVar13 = iVar17 - iVar11;
          iVar9 = iVar16 - iVar6;
          iVar10 = iVar9 * iVar9 + iVar13 * iVar13;
          uVar1 = __aeabi_idiv(iVar9,iVar10);
          fVar19 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          uVar1 = __aeabi_idiv(iVar13,iVar10);
          fVar18 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          iVar9 = VectorFloatToSigned((double)fVar19,(byte)(in_fpscr >> 0x16) & 3);
          iVar10 = VectorFloatToSigned((double)fVar18,(byte)(in_fpscr >> 0x16) & 3);
          iVar9 = iVar9 * iVar7 + iVar10 * iVar8;
          if (iVar12 < iVar9) {
            fVar21 = fVar19;
            fVar20 = fVar18;
            iVar12 = iVar9;
            local_138 = iVar17;
            local_124 = iVar16;
          }
        } while (iVar4 != iVar14);
      }
    }
    else {
      if ((iVar14 != 0) && (param_10 == '\0')) goto LAB_00182e2c;
      if (iVar12 == 0) {
        param_10 = '\0';
      }
      else {
        iVar5 = (int)local_d8 + 0x2c;
        iVar4 = 0;
        iVar7 = VectorFloatToSigned((double)fVar18,(byte)(in_fpscr >> 0x16) & 3);
        iVar8 = VectorFloatToSigned((double)fVar19,(byte)(in_fpscr >> 0x16) & 3);
        iVar14 = local_104;
        do {
          iVar17 = *(int *)(iVar5 + -0x28);
          iVar4 = iVar4 + 1;
          iVar16 = *(int *)(iVar5 + -0x2c);
          HintPreloadData(iVar5);
          iVar5 = iVar5 + 8;
          iVar13 = iVar17 - iVar11;
          iVar9 = iVar16 - iVar6;
          iVar10 = iVar9 * iVar9 + iVar13 * iVar13;
          uVar1 = __aeabi_idiv(iVar9,iVar10);
          fVar19 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          uVar1 = __aeabi_idiv(iVar13,iVar10);
          fVar18 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          iVar9 = VectorFloatToSigned((double)fVar19,(byte)(in_fpscr >> 0x16) & 3);
          iVar10 = VectorFloatToSigned((double)fVar18,(byte)(in_fpscr >> 0x16) & 3);
          iVar9 = iVar9 * iVar7 + iVar10 * iVar8;
          if (iVar14 < iVar9) {
            fVar21 = fVar19;
            fVar20 = fVar18;
            iVar14 = iVar9;
            local_138 = iVar17;
            local_124 = iVar16;
          }
        } while (iVar12 != iVar4);
        param_10 = '\0';
      }
    }
    fVar18 = fVar21;
    local_ec = local_124;
    local_e8 = local_138;
    if (local_e0 == local_dc) {
      FUN_0012e7c0(&local_e4,&local_ec);
    }
    else {
      if (local_e0 != (int *)0x0) {
        *local_e0 = local_124;
        local_e0[1] = local_138;
      }
      local_e0 = local_e0 + 2;
    }
    FUN_0017d188(param_1,param_2,&local_ec,iVar3,0);
    local_8c = local_e8;
    local_90 = local_ec;
    iVar12 = FUN_001804f8(param_4,&local_90);
    if ((iVar12 != param_4 + 4) && (*(int *)(iVar12 + 0x18) != -1)) {
      local_90 = 2;
      local_8c = param_8;
      FUN_000bdfb4(local_88,&local_e4);
      param_7[1] = local_8c;
      *param_7 = local_90;
      local_7c = -0x40800000;
      FUN_0017cd30(param_7 + 2,local_88);
      param_7[5] = local_7c;
joined_r0x00183258:
      if (local_88[0] != (void *)0x0) {
        operator_delete(local_88[0]);
      }
      if (local_cc != (void *)0x0) {
        operator_delete(local_cc);
      }
      if (local_d8 != (void *)0x0) {
        operator_delete(local_d8);
      }
      if (local_e4 != (int *)0x0) {
        operator_delete(local_e4);
      }
      FUN_00050150(auStack_78);
      return;
    }
    FUN_00181f34(param_1,&local_ec,param_2,param_4,&local_d8,&local_cc,param_8);
    fVar21 = fVar18;
    fVar19 = fVar20;
  } while( true );
}

