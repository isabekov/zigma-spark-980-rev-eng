// rea decompile_all
// name: FUN_000d0f94
// address: 0xd0f94
// body: available
// range: 0xd0f94-0xd14b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000d0f94(uint param_1,int param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint *local_64;
  uint local_60;
  uint *local_5c;
  uint local_58;
  uint *local_54;
  uint local_50;
  uint *local_4c;
  uint local_48;
  uint *local_44;
  uint local_40;
  uint *local_3c;
  uint local_38;
  uint *local_34;
  uint local_30;
  uint *local_2c;
  
  if (param_3 < 1) {
    return (undefined4 *)0x0;
  }
  iVar6 = param_3 + -1 >> 1;
  iVar7 = iVar6 * 4;
  local_74 = param_4 & 1;
  iVar13 = param_2 + iVar7;
  iVar8 = param_2 + param_3 * 4;
  if ((int)param_4 < 0) {
    local_74 = -local_74;
  }
  if (iVar13 != iVar8 && param_2 != iVar8) {
    local_64 = &local_74;
    local_68 = param_1;
    FUN_000d0bc4(param_2,iVar13,iVar8,(0x1f - LZCOUNT(param_3 * 4 >> 2)) * 2,param_1,local_64);
  }
  uVar10 = param_4 + 1;
  puVar1 = operator_new(0x10);
  uVar5 = *(undefined4 *)(param_2 + iVar6 * 4);
  puVar1[2] = 0;
  puVar1[3] = local_74;
  *puVar1 = uVar5;
  puVar1[1] = 0;
  if (iVar6 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    iVar12 = iVar6 + -1 >> 1;
    iVar8 = iVar12 * 4;
    local_40 = uVar10 & 1;
    iVar14 = param_2 + iVar8;
    if ((int)uVar10 < 0) {
      local_40 = -local_40;
    }
    if (iVar13 != iVar14 && param_2 != iVar13) {
      local_5c = &local_40;
      local_60 = param_1;
      FUN_000d0bc4(param_2,iVar14,iVar13,(0x1f - LZCOUNT(iVar7 >> 2)) * 2,param_1,local_5c);
    }
    uVar16 = param_4 + 2;
    puVar2 = operator_new(0x10);
    uVar5 = *(undefined4 *)(param_2 + iVar12 * 4);
    puVar2[2] = 0;
    *puVar2 = uVar5;
    puVar2[3] = local_40;
    puVar2[1] = 0;
    if (iVar12 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      iVar13 = iVar12 + -1 >> 1;
      local_38 = uVar16 & 1;
      if ((int)uVar16 < 0) {
        local_38 = -local_38;
      }
      iVar9 = iVar13 * 4;
      iVar15 = param_2 + iVar9;
      if (iVar14 != iVar15 && param_2 != iVar14) {
        local_54 = &local_38;
        local_58 = param_1;
        FUN_000d0bc4(param_2,iVar15,iVar14,(0x1f - LZCOUNT(iVar8 >> 2)) * 2,param_1,local_54);
      }
      uVar11 = param_4 + 3;
      puVar3 = operator_new(0x10);
      puVar3[2] = 0;
      uVar5 = *(undefined4 *)(param_2 + iVar13 * 4);
      puVar3[3] = local_38;
      puVar3[1] = 0;
      *puVar3 = uVar5;
      if (iVar13 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        iVar14 = iVar13 + -1 >> 1;
        local_30 = uVar11 & 1;
        if ((int)uVar11 < 0) {
          local_30 = -local_30;
        }
        iVar17 = param_2 + iVar14 * 4;
        if (iVar15 != iVar17 && param_2 != iVar15) {
          local_4c = &local_30;
          local_50 = param_1;
          FUN_000d0bc4(param_2,iVar17,iVar15,(0x1f - LZCOUNT(iVar9 >> 2)) * 2,param_1,local_4c);
        }
        puVar4 = operator_new(0x10);
        uVar5 = *(undefined4 *)(param_2 + iVar14 * 4);
        puVar4[2] = 0;
        *puVar4 = uVar5;
        puVar4[1] = 0;
        puVar4[3] = local_30;
        uVar5 = FUN_000d0f94(param_1,param_2,iVar14,param_4 + 4);
        puVar4[1] = uVar5;
        uVar5 = FUN_000d0f94(param_1,iVar14 * 4 + 4 + param_2,(iVar13 - iVar14) + -1,param_4 + 4);
        puVar4[2] = uVar5;
      }
      puVar3[1] = puVar4;
      uVar5 = FUN_000d0f94(param_1,iVar9 + 4 + param_2,(iVar12 - iVar13) + -1,uVar11);
      puVar3[2] = uVar5;
    }
    iVar13 = (iVar6 - iVar12) + -1;
    iVar8 = iVar8 + 4 + param_2;
    puVar2[1] = puVar3;
    if (iVar13 < 1) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      local_30 = uVar16 & 1;
      iVar12 = ((iVar6 - iVar12) + -2) / 2;
      if ((int)uVar16 < 0) {
        local_30 = -local_30;
      }
      iVar14 = iVar8 + iVar13 * 4;
      iVar9 = iVar8 + iVar12 * 4;
      if (iVar9 != iVar14 && iVar8 != iVar14) {
        local_44 = &local_30;
        local_48 = param_1;
        FUN_000d0bc4(iVar8,iVar9,iVar14,(0x1f - LZCOUNT(iVar13 * 4 >> 2)) * 2,param_1,local_44);
      }
      puVar3 = operator_new(0x10);
      puVar3[2] = 0;
      uVar5 = *(undefined4 *)(iVar8 + iVar12 * 4);
      puVar3[1] = 0;
      puVar3[3] = local_30;
      *puVar3 = uVar5;
      uVar5 = FUN_000d0f94(param_1,iVar8,iVar12,param_4 + 3);
      puVar3[1] = uVar5;
      uVar5 = FUN_000d0f94(param_1,iVar12 * 4 + 4 + iVar8,(iVar13 - iVar12) + -1,param_4 + 3);
      puVar3[2] = uVar5;
    }
    puVar2[2] = puVar3;
  }
  iVar8 = (param_3 - iVar6) + -1;
  param_2 = param_2 + iVar7 + 4;
  puVar1[1] = puVar2;
  if (iVar8 < 1) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    iVar6 = ((param_3 - iVar6) + -2) / 2;
    local_70 = uVar10 & 1;
    if ((int)uVar10 < 0) {
      local_70 = -local_70;
    }
    iVar7 = param_2 + iVar8 * 4;
    iVar13 = iVar6 * 4;
    iVar12 = param_2 + iVar13;
    if (iVar12 != iVar7 && param_2 != iVar7) {
      local_3c = &local_70;
      local_40 = param_1;
      FUN_000d0bc4(param_2,iVar12,iVar7,(0x1f - LZCOUNT(iVar8 * 4 >> 2)) * 2,param_1,local_3c);
    }
    uVar10 = param_4 + 2;
    puVar2 = operator_new(0x10);
    puVar3 = (undefined4 *)0x0;
    uVar5 = *(undefined4 *)(param_2 + iVar6 * 4);
    puVar2[2] = 0;
    *puVar2 = uVar5;
    puVar2[3] = local_70;
    puVar2[1] = 0;
    if (0 < iVar6) {
      iVar7 = iVar6 + -1 >> 1;
      local_30 = uVar10 & 1;
      if ((int)uVar10 < 0) {
        local_30 = -local_30;
      }
      iVar14 = param_2 + iVar7 * 4;
      if (iVar12 != iVar14 && param_2 != iVar12) {
        local_34 = &local_30;
        local_38 = param_1;
        FUN_000d0bc4(param_2,iVar14,iVar12,(0x1f - LZCOUNT(iVar13 >> 2)) * 2,param_1,local_34);
      }
      puVar3 = operator_new(0x10);
      uVar5 = *(undefined4 *)(param_2 + iVar7 * 4);
      puVar3[2] = 0;
      *puVar3 = uVar5;
      puVar3[1] = 0;
      puVar3[3] = local_30;
      uVar5 = FUN_000d0f94(param_1,param_2,iVar7,param_4 + 3);
      puVar3[1] = uVar5;
      uVar5 = FUN_000d0f94(param_1,iVar7 * 4 + 4 + param_2,(iVar6 - iVar7) + -1,param_4 + 3);
      puVar3[2] = uVar5;
    }
    puVar2[1] = puVar3;
    iVar7 = (iVar8 - iVar6) + -1;
    param_2 = param_2 + iVar13 + 4;
    if (iVar7 < 1) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      local_6c = uVar10 & 1;
      if ((int)uVar10 < 0) {
        local_6c = -local_6c;
      }
      iVar8 = ((iVar8 - iVar6) + -2) / 2;
      iVar6 = param_2 + iVar7 * 4;
      iVar13 = param_2 + iVar8 * 4;
      if (iVar13 != iVar6 && param_2 != iVar6) {
        local_2c = &local_6c;
        local_30 = param_1;
        FUN_000d0bc4(param_2,iVar13,iVar6,(0x1f - LZCOUNT(iVar7 * 4 >> 2)) * 2,param_1,local_2c);
      }
      puVar3 = operator_new(0x10);
      uVar5 = *(undefined4 *)(param_2 + iVar8 * 4);
      puVar3[2] = 0;
      *puVar3 = uVar5;
      puVar3[1] = 0;
      puVar3[3] = local_6c;
      uVar5 = FUN_000d0f94(param_1,param_2,iVar8,param_4 + 3);
      puVar3[1] = uVar5;
      uVar5 = FUN_000d0f94(param_1,iVar8 * 4 + 4 + param_2,(iVar7 - iVar8) + -1,param_4 + 3);
      puVar3[2] = uVar5;
    }
    puVar2[2] = puVar3;
  }
  puVar1[2] = puVar2;
  return puVar1;
}

