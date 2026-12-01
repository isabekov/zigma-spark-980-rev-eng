// rea decompile_all
// name: FUN_0025cc38
// address: 0x25cc38
// body: available
// range: 0x25cc38-0x25cf2d inclusive
// range: 0x25cf42-0x25d057 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025cc38(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if ((*(int *)(param_3 + 0xc) == 0) && (*(int *)(param_1 + 0x48) != param_2)) {
    FUN_0025cb9c(*(int *)(param_1 + 0x48),param_3);
    local_60 = *(undefined4 *)(param_1 + 0x24);
    iVar7 = *(int *)(param_3 + 0x10);
    if (iVar7 == 0) goto LAB_0025cc68;
LAB_0025cee6:
    local_64 = *(undefined4 *)(param_1 + 0x28);
LAB_0025ceea:
    local_3c = *(undefined4 *)(param_1 + 0x14);
    local_40 = *(int *)(param_1 + 0x10);
LAB_0025cef6:
    iVar1 = local_40;
    if (0 < local_40) {
LAB_0025cefe:
      iVar3 = 0;
      do {
        iVar6 = *(int *)(param_1 + 0x2c);
        iVar4 = iVar3 * 0x10;
        puVar5 = (undefined4 *)(iVar6 + iVar4);
        uVar2 = puVar5[2] & 0x3f;
        local_44 = CONCAT31(local_44._1_3_,(char)uVar2);
        if (iVar7 == 0) {
          FUN_0025cb88(&local_44,1,param_3);
          uVar2 = puVar5[2] & 0x3f;
        }
        switch(uVar2) {
        case 1:
          iVar7 = *(int *)(param_3 + 0x10);
          local_44 = CONCAT31(local_44._1_3_,(char)*(undefined4 *)(iVar6 + iVar4));
          if (iVar7 == 0) {
            FUN_0025cb88(&local_44,1,param_3);
            iVar7 = *(int *)(param_3 + 0x10);
          }
          break;
        case 3:
          local_30 = *puVar5;
          uStack_2c = puVar5[1];
          iVar7 = *(int *)(param_3 + 0x10);
          if (iVar7 == 0) {
            FUN_0025cb88(&local_30,8,param_3);
            iVar7 = *(int *)(param_3 + 0x10);
          }
          break;
        case 4:
        case 0x14:
          FUN_0025cb9c(*(undefined4 *)(iVar6 + iVar4),param_3);
        default:
          iVar7 = *(int *)(param_3 + 0x10);
          break;
        case 0x13:
          local_38 = *puVar5;
          uStack_34 = puVar5[1];
          iVar7 = *(int *)(param_3 + 0x10);
          if (iVar7 == 0) {
            FUN_0025cb88(&local_38,8,param_3);
            iVar7 = *(int *)(param_3 + 0x10);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar1);
      goto LAB_0025cd4a;
    }
    local_44 = *(int *)(param_1 + 0xc);
LAB_0025cd5a:
    iVar1 = local_44;
    if (0 < local_44) {
LAB_0025cd62:
      iVar3 = 0;
      do {
        while( true ) {
          iVar4 = iVar3 * 8;
          iVar3 = iVar3 + 1;
          local_48 = CONCAT31(local_48._1_3_,*(undefined1 *)(*(int *)(param_1 + 0x40) + iVar4 + 4));
          if (iVar7 == 0) break;
LAB_0025cd6a:
          if (iVar3 == iVar1) goto LAB_0025cdb2;
        }
        FUN_0025cb88(&local_48,1,param_3);
        iVar7 = *(int *)(param_3 + 0x10);
        local_48 = CONCAT31(local_48._1_3_,*(undefined1 *)(*(int *)(param_1 + 0x40) + iVar4 + 5));
        if (iVar7 != 0) goto LAB_0025cd6a;
        FUN_0025cb88(&local_48,1,param_3);
        iVar7 = *(int *)(param_3 + 0x10);
      } while (iVar3 != iVar1);
      goto LAB_0025cdb2;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    local_48 = iVar1;
  }
  else {
    FUN_0025cb9c(0,param_3);
    local_60 = *(undefined4 *)(param_1 + 0x24);
    iVar7 = *(int *)(param_3 + 0x10);
    if (iVar7 != 0) goto LAB_0025cee6;
LAB_0025cc68:
    FUN_0025cb88(&local_60,4,param_3);
    local_64 = *(undefined4 *)(param_1 + 0x28);
    iVar7 = *(int *)(param_3 + 0x10);
    if (iVar7 != 0) {
LAB_0025d02a:
      local_3c = *(undefined4 *)(param_1 + 0x14);
LAB_0025d02e:
      local_40 = *(int *)(param_1 + 0x10);
      goto LAB_0025cef6;
    }
    FUN_0025cb88(&local_64,4,param_3);
    iVar7 = *(int *)(param_3 + 0x10);
    local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)(param_1 + 6));
    if (iVar7 != 0) goto LAB_0025ceea;
    FUN_0025cb88(&local_30,1,param_3);
    iVar7 = *(int *)(param_3 + 0x10);
    local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)(param_1 + 7));
    if (iVar7 != 0) goto LAB_0025d02a;
    FUN_0025cb88(&local_30,1,param_3);
    iVar7 = *(int *)(param_3 + 0x10);
    local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)(param_1 + 8));
    if (iVar7 != 0) goto LAB_0025ceea;
    FUN_0025cb88(&local_30,1,param_3);
    local_3c = *(undefined4 *)(param_1 + 0x14);
    iVar7 = *(int *)(param_3 + 0x10);
    if (iVar7 != 0) goto LAB_0025d02e;
    FUN_0025cb88(&local_3c,4,param_3);
    iVar7 = *(int *)(param_3 + 0x10);
    iVar1 = *(int *)(param_1 + 0x14) << 2;
    if (iVar7 == 0 && iVar1 != 0) {
      FUN_0025cb88(*(undefined4 *)(param_1 + 0x30),iVar1,param_3);
      iVar7 = *(int *)(param_3 + 0x10);
    }
    iVar1 = *(int *)(param_1 + 0x10);
    local_40 = iVar1;
    if (iVar7 != 0) goto LAB_0025cef6;
    FUN_0025cb88(&local_40,4,param_3);
    iVar7 = *(int *)(param_3 + 0x10);
    if (0 < iVar1) goto LAB_0025cefe;
LAB_0025cd4a:
    iVar1 = *(int *)(param_1 + 0xc);
    local_44 = iVar1;
    if (iVar7 != 0) goto LAB_0025cd5a;
    FUN_0025cb88(&local_44,4,param_3);
    iVar7 = *(int *)(param_3 + 0x10);
    if (0 < iVar1) goto LAB_0025cd62;
LAB_0025cdb2:
    iVar1 = *(int *)(param_1 + 0x1c);
    local_48 = iVar1;
    if (iVar7 == 0) {
      FUN_0025cb88(&local_48,4,param_3);
    }
  }
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      iVar3 = iVar7 * 4;
      iVar7 = iVar7 + 1;
      FUN_0025cc38(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar3),*(undefined4 *)(param_1 + 0x48)
                   ,param_3);
    } while (iVar1 != iVar7);
  }
  if (*(int *)(param_3 + 0xc) == 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    local_4c = iVar1;
    if (*(int *)(param_3 + 0x10) == 0) {
      FUN_0025cb88(&local_4c,4,param_3);
      iVar7 = *(int *)(param_3 + 0x10);
      if (iVar7 != 0 || iVar1 << 2 == 0) goto LAB_0025d054;
      FUN_0025cb88(*(undefined4 *)(param_1 + 0x38),iVar1 << 2,param_3);
      iVar1 = *(int *)(param_3 + 0xc);
      iVar7 = *(int *)(param_3 + 0x10);
LAB_0025ce1e:
      if (iVar1 != 0) goto LAB_0025cfda;
      iVar1 = *(int *)(param_1 + 0x20);
      local_50 = iVar1;
      if (iVar7 != 0) goto LAB_0025ce34;
      goto LAB_0025ce2a;
    }
    iVar1 = *(int *)(param_1 + 0x20);
    local_50 = iVar1;
  }
  else {
    iVar7 = *(int *)(param_3 + 0x10);
    local_4c = 0;
    if (iVar7 == 0) {
      FUN_0025cb88(&local_4c,4,param_3);
      iVar7 = *(int *)(param_3 + 0x10);
LAB_0025d054:
      iVar1 = *(int *)(param_3 + 0xc);
      goto LAB_0025ce1e;
    }
LAB_0025cfda:
    local_50 = 0;
    if (iVar7 != 0) {
      return;
    }
LAB_0025ce2a:
    iVar1 = local_50;
    FUN_0025cb88(&local_50,4,param_3);
  }
LAB_0025ce34:
  if (0 < iVar1) {
    iVar3 = 0;
    iVar7 = 0;
    do {
      while( true ) {
        FUN_0025cb9c(*(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar3),param_3);
        iVar4 = *(int *)(param_1 + 0x3c) + iVar3;
        local_58 = *(undefined4 *)(iVar4 + 4);
        if (*(int *)(param_3 + 0x10) == 0) break;
        local_54 = *(undefined4 *)(iVar4 + 8);
LAB_0025ce4c:
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + 0xc;
        if (iVar7 == iVar1) goto LAB_0025ce9c;
      }
      FUN_0025cb88(&local_58,4,param_3);
      local_54 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar3 + 8);
      if (*(int *)(param_3 + 0x10) != 0) goto LAB_0025ce4c;
      iVar7 = iVar7 + 1;
      iVar3 = iVar3 + 0xc;
      FUN_0025cb88(&local_54,4,param_3);
    } while (iVar7 != iVar1);
  }
LAB_0025ce9c:
  if (*(int *)(param_3 + 0xc) == 0) {
    iVar7 = *(int *)(param_1 + 0xc);
    local_5c = iVar7;
    if (*(int *)(param_3 + 0x10) != 0) goto LAB_0025ceb0;
  }
  else {
    local_5c = 0;
    if (*(int *)(param_3 + 0x10) != 0) {
      return;
    }
  }
  iVar7 = local_5c;
  FUN_0025cb88(&local_5c,4,param_3);
LAB_0025ceb0:
  if (0 < iVar7) {
    iVar1 = 0;
    do {
      iVar3 = iVar1 * 8;
      iVar1 = iVar1 + 1;
      FUN_0025cb9c(*(undefined4 *)(*(int *)(param_1 + 0x40) + iVar3),param_3);
    } while (iVar1 != iVar7);
  }
  return;
}

