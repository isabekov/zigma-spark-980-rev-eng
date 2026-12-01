// rea decompile_all
// name: FUN_00220df8
// address: 0x220df8
// body: available
// range: 0x220df8-0x22113f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00220df8(uint *param_1,uint *param_2,uint *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_3c;
  uint local_38;
  uint local_34;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a58f4 << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&DAT_004a58f4), iVar3 != 0)) {
    DAT_004a58f8 = 0x4000;
    DAT_004a58fc = 0x80000;
    DAT_004a5900 = 0x80000;
    __cxa_guard_release(&DAT_004a58f4);
  }
  iVar2 = DAT_004a5900;
  iVar1 = DAT_004a58fc;
  iVar3 = DAT_004a58f8;
  if (1 < param_4) {
    uVar8 = *param_1;
    uVar7 = (DAT_004a58f8 + -0x20) / 0xa0;
    if (0x13f < (int)uVar7) {
      uVar7 = 0x140;
    }
    if ((int)uVar7 < (int)uVar8) {
      uVar8 = uVar7 & 7;
      if (-1 < (int)-uVar7) {
        uVar8 = -(-uVar7 & 7);
      }
      uVar8 = uVar7 - uVar8;
      *param_1 = uVar8;
    }
    uVar7 = __aeabi_uidiv(iVar1 - iVar3,uVar8 << 5);
    uVar8 = *param_3;
    iVar3 = __aeabi_idiv(uVar8 + param_4 + -1,param_4);
    if (iVar3 < (int)uVar7) {
      uVar4 = iVar3 + 3;
      uVar7 = uVar4 & 3;
      if (-1 < (int)-uVar4) {
        uVar7 = -(-uVar4 & 3);
      }
      uVar9 = uVar4 - uVar7;
      if ((int)uVar8 <= (int)(uVar4 - uVar7)) {
        uVar9 = uVar8;
      }
      *param_3 = uVar9;
    }
    else {
      uVar8 = uVar7 & 3;
      if (-1 < (int)-uVar7) {
        uVar8 = -(-uVar7 & 3);
      }
      *param_3 = uVar7 - uVar8;
    }
    if (iVar2 <= iVar1) {
      return;
    }
    uVar7 = __aeabi_uidiv(iVar2 - iVar1,*param_1 * param_4 * 8);
    uVar4 = *param_2;
    uVar8 = __aeabi_idiv(uVar4 + param_4 + -1,param_4);
    if ((int)uVar7 < 1 || (int)uVar8 <= (int)uVar7) {
      if ((int)uVar4 <= (int)uVar8) {
        uVar8 = uVar4;
      }
      *param_2 = uVar8;
      return;
    }
    goto LAB_00220ed2;
  }
  uVar8 = *param_2;
  uVar4 = *param_3;
  uVar9 = *param_1;
  uVar7 = uVar4;
  if ((int)uVar4 < (int)uVar8) {
    uVar7 = uVar8;
  }
  if ((int)uVar7 < (int)uVar9) {
    uVar7 = uVar9;
  }
  if ((int)uVar7 < 0x30) {
    return;
  }
  iVar6 = DAT_004a58f8 + -0x20;
  uVar7 = iVar6 / 0xa0 & 0xfffffff8;
  local_34 = uVar9;
  if ((int)uVar7 < 1) {
    if (1 < (int)uVar9) {
      uVar7 = 1;
      local_34 = 1;
      local_3c = 0x20;
      local_38 = 0x18000;
      goto LAB_002210d0;
    }
    local_3c = uVar9 << 5;
    uVar7 = 1;
    local_38 = __aeabi_uidiv(0x180000,uVar9 << 4);
  }
  else if ((int)uVar7 < (int)uVar9) {
    __aeabi_idivmod(uVar9,uVar7);
    if (extraout_r1_01 == 0) {
      local_3c = uVar7 << 5;
      local_38 = __aeabi_uidiv(0x180000,uVar7 << 4);
      local_34 = uVar7;
    }
    else {
      iVar5 = __aeabi_idiv(uVar9,uVar7);
      iVar5 = __aeabi_idiv((uVar7 - 1) - extraout_r1_01,(iVar5 + 1) * 8);
      local_34 = uVar7 + iVar5 * -8;
      local_3c = local_34 * 0x20;
      local_38 = __aeabi_uidiv(0x180000,local_34 * 0x10);
    }
LAB_002210d0:
    *param_1 = local_34;
    uVar8 = *param_2;
    uVar4 = *param_3;
  }
  else {
    local_3c = uVar9 << 5;
    local_38 = __aeabi_uidiv(0x180000,uVar9 << 4);
  }
  iVar6 = iVar6 + local_34 * uVar8 * -8;
  if (iVar6 < local_3c) {
    uVar7 = __aeabi_uidiv(&DAT_00480000,uVar7 << 5);
  }
  else {
    uVar7 = __aeabi_uidiv(iVar6,local_34 << 3);
  }
  if ((int)local_38 <= (int)uVar7) {
    uVar7 = local_38;
  }
  uVar7 = uVar7 & 0xfffffffc;
  if ((int)uVar7 < (int)uVar4) {
    __aeabi_idivmod(uVar4,uVar7);
    if (extraout_r1 != 0) {
      iVar3 = __aeabi_idiv(uVar4,uVar7);
      iVar3 = __aeabi_idiv(uVar7 - extraout_r1,(iVar3 + 1) * 4);
      uVar7 = uVar7 + iVar3 * -4;
    }
    *param_3 = uVar7;
    return;
  }
  if (uVar9 != local_34) {
    return;
  }
  iVar6 = uVar4 * uVar9 * 8;
  uVar7 = uVar8;
  if (((0x400 < iVar6) && (iVar3 = 0x180000, iVar6 < 0x8001 && iVar2 != 0)) &&
     (iVar3 = iVar1, 0x23f < (int)uVar8)) {
    uVar7 = 0x240;
  }
  uVar4 = __aeabi_uidiv(iVar3,local_34 * 0x18);
  if ((int)uVar4 <= (int)uVar7) {
    uVar7 = uVar4;
  }
  if (uVar7 == 0) {
    return;
  }
  __aeabi_idivmod(uVar8,uVar7);
  if (extraout_r1_00 != 0) {
    iVar3 = __aeabi_idiv(uVar8,uVar7);
    iVar3 = __aeabi_idiv(uVar7 - extraout_r1_00,iVar3 + 1);
    uVar7 = uVar7 - iVar3;
  }
LAB_00220ed2:
  *param_2 = uVar7;
  return;
}

