// rea decompile_all
// name: FUN_002c13b4
// address: 0x2c13b4
// body: available
// range: 0x2c13b4-0x2c1703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002c13b4(int *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  uint local_68;
  int local_64;
  uint local_60;
  int iStack_5c;
  uint local_58;
  int iStack_54;
  int iStack_4c;
  uint local_44;
  uint local_40;
  int iStack_3c;
  uint local_38;
  int iStack_34;
  
  iVar7 = *param_1;
  iVar10 = iVar7;
  if (0 < iVar7) {
    iVar10 = param_1[1];
  }
  uVar14 = (uint)(iVar10 < 1);
  if (iVar10 < 1) {
    return 0;
  }
  uVar4 = *param_2;
  local_44 = iVar7 - 1;
  local_40 = param_2[1];
  iStack_4c = (int)local_44 >> 0x1f;
  local_58 = param_1[1] - 1;
  iVar10 = (int)uVar4 >> 0x1f;
  lVar2 = (longlong)(int)uVar4;
  iStack_3c = (int)local_40 >> 0x1f;
  local_60 = param_3[1];
  uVar5 = *param_3;
  if ((int)((iStack_4c - iVar10) - (uint)(local_44 < uVar4)) < 0 ==
      (SBORROW4(iStack_4c,iVar10) != SBORROW4(iStack_4c - iVar10,(uint)(local_44 < uVar4)))) {
    iVar7 = 0;
  }
  else {
    iVar7 = 2;
  }
  iVar1 = (int)uVar5 >> 0x1f;
  lVar12 = (longlong)(int)uVar5;
  lVar13 = (longlong)(int)uVar5;
  iVar7 = iVar7 - iVar10;
  iStack_5c = (int)local_60 >> 0x1f;
  iStack_54 = (int)local_58 >> 0x1f;
  if (iStack_3c < 0) {
    iVar7 = iVar7 + 4;
LAB_002c15c8:
    iVar8 = 0;
  }
  else {
    if ((int)((iStack_54 - iStack_3c) - (uint)(local_58 < local_40)) < 0 ==
        (SBORROW4(iStack_54,iStack_3c) !=
        SBORROW4(iStack_54 - iStack_3c,(uint)(local_58 < local_40)))) goto LAB_002c15c8;
    iVar8 = 8;
  }
  uVar9 = iVar8 + iVar7;
  if ((int)((iStack_4c - iVar1) - (uint)(local_44 < uVar5)) < 0 ==
      (SBORROW4(iStack_4c,iVar1) != SBORROW4(iStack_4c - iVar1,(uint)(local_44 < uVar5)))) {
    iVar7 = 0;
  }
  else {
    iVar7 = 2;
  }
  iVar7 = iVar7 - iVar1;
  if (iStack_5c < 0) {
    iVar7 = iVar7 + 4;
LAB_002c15ba:
    iVar8 = 0;
  }
  else {
    if ((int)((iStack_54 - iStack_5c) - (uint)(local_58 < local_60)) < 0 ==
        (SBORROW4(iStack_54,iStack_5c) !=
        SBORROW4(iStack_54 - iStack_5c,(uint)(local_58 < local_60)))) goto LAB_002c15ba;
    iVar8 = 8;
  }
  uVar6 = iVar7 + iVar8;
  if ((uVar9 & uVar6) != 0) {
    return uVar14;
  }
  if (uVar9 == 0 && uVar6 == 0) {
    return 1;
  }
  if ((uVar9 & 0xc) == 0) {
    if ((uVar6 & 0xc) != 0) {
      local_38 = local_40;
      iStack_34 = iStack_3c;
      goto LAB_002c151a;
    }
  }
  else {
    if ((int)uVar9 < 8) {
      local_38 = 0;
      iStack_34 = 0;
    }
    else {
      local_38 = local_58;
      iStack_34 = iStack_54;
    }
    lVar12 = (ulonglong)(local_38 - local_40) * (ulonglong)(uVar5 - uVar4);
    lVar12 = __aeabi_ldivmod((int)lVar12,
                             (int)((ulonglong)lVar12 >> 0x20) +
                             (uVar5 - uVar4) *
                             ((iStack_34 - iStack_3c) - (uint)(local_38 < local_40)) +
                             (local_38 - local_40) * ((iVar1 - iVar10) - (uint)(uVar5 < uVar4)),
                             local_60 - local_40,
                             (iStack_5c - iStack_3c) - (uint)(local_60 < local_40));
    lVar2 = lVar12 + lVar2;
    iVar10 = (int)((ulonglong)lVar2 >> 0x20);
    bVar11 = local_44 < (uint)lVar2;
    if ((int)((iStack_4c - iVar10) - (uint)bVar11) < 0 ==
        (SBORROW4(iStack_4c,iVar10) != SBORROW4(iStack_4c - iVar10,(uint)bVar11))) {
      iVar7 = 0;
    }
    else {
      iVar7 = 2;
    }
    uVar9 = iVar7 - (iVar10 >> 0x1f);
    if ((uVar6 & 0xc) == 0) {
      local_58 = local_60;
      iStack_54 = iStack_5c;
    }
    else {
LAB_002c151a:
      if ((int)uVar6 < 8) {
        local_58 = 0;
        iStack_54 = 0;
      }
      uVar4 = uVar5 - (uint)lVar2;
      lVar13 = (ulonglong)(local_58 - local_60) * (ulonglong)uVar4;
      lVar13 = __aeabi_ldivmod((int)lVar13,
                               (int)((ulonglong)lVar13 >> 0x20) +
                               uVar4 * ((iStack_54 - iStack_5c) - (uint)(local_58 < local_60)) +
                               (local_58 - local_60) *
                               ((iVar1 - (int)((ulonglong)lVar2 >> 0x20)) -
                               (uint)(uVar5 < (uint)lVar2)),local_60 - local_38,
                               (iStack_5c - iStack_34) - (uint)(local_60 < local_38));
      lVar13 = lVar13 + (int)uVar5;
      iVar10 = (int)((ulonglong)lVar13 >> 0x20);
      bVar11 = local_44 < (uint)lVar13;
      if ((int)((iStack_4c - iVar10) - (uint)bVar11) < 0 ==
          (SBORROW4(iStack_4c,iVar10) != SBORROW4(iStack_4c - iVar10,(uint)bVar11))) {
        iVar7 = 0;
      }
      else {
        iVar7 = 2;
      }
      uVar6 = iVar7 - (iVar10 >> 0x1f);
    }
    local_68 = (uint)lVar13;
    uVar4 = (uint)lVar2;
    if ((uVar6 & uVar9) != 0) goto LAB_002c159c;
    if (uVar6 == 0 && uVar9 == 0) {
      uVar14 = 1;
      goto LAB_002c159c;
    }
    local_60 = local_58;
    iStack_5c = iStack_54;
    local_40 = local_38;
    iStack_3c = iStack_34;
    lVar12 = lVar13;
  }
  local_64 = (int)((ulonglong)lVar12 >> 0x20);
  local_68 = (uint)lVar12;
  if (uVar9 == 0) {
    lVar13 = CONCAT44(iStack_3c,local_40);
    lVar3 = lVar2;
  }
  else {
    if (uVar9 == 1) {
      uVar14 = 0;
      iVar10 = 0;
    }
    else {
      iVar10 = iStack_4c;
      uVar14 = local_44;
    }
    lVar3 = CONCAT44(iVar10,uVar14);
    uVar4 = uVar14 - (uint)lVar2;
    uVar5 = local_60 - local_40;
    iVar7 = (iStack_5c - iStack_3c) - (uint)(local_60 < local_40);
    lVar13 = (ulonglong)uVar4 * (ulonglong)uVar5;
    lVar13 = __aeabi_ldivmod((int)lVar13,
                             (int)((ulonglong)lVar13 >> 0x20) +
                             uVar5 * ((iVar10 - (int)((ulonglong)lVar2 >> 0x20)) -
                                     (uint)(uVar14 < (uint)lVar2)) + uVar4 * iVar7,
                             (int)(lVar12 - lVar2),(int)((ulonglong)(lVar12 - lVar2) >> 0x20),uVar5,
                             iVar7);
    lVar13 = lVar13 + CONCAT44(iStack_3c,local_40);
  }
  iStack_34 = (int)((ulonglong)lVar13 >> 0x20);
  local_38 = (uint)lVar13;
  uVar4 = (uint)lVar3;
  if (uVar6 == 0) {
    local_58 = local_60;
    uVar14 = 1;
  }
  else {
    if (uVar6 == 1) {
      local_44 = 0;
      iStack_4c = 0;
    }
    lVar2 = (ulonglong)(local_44 - local_68) * (ulonglong)(local_60 - local_38);
    uVar14 = 1;
    iVar10 = __aeabi_ldivmod((int)lVar2,
                             (int)((ulonglong)lVar2 >> 0x20) +
                             (local_60 - local_38) *
                             ((iStack_4c - local_64) - (uint)(local_44 < local_68)) +
                             (local_44 - local_68) *
                             ((iStack_5c - iStack_34) - (uint)(local_60 < local_38)),
                             (int)(lVar12 - lVar3),(int)((ulonglong)(lVar12 - lVar3) >> 0x20));
    local_58 = local_60 + iVar10;
    local_68 = local_44;
  }
LAB_002c159c:
  *param_2 = uVar4;
  param_2[1] = local_38;
  *param_3 = local_68;
  param_3[1] = local_58;
  return uVar14;
}

