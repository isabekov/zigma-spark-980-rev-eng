
uint FUN_000e88d8(uint *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint a;
  uint uVar9;
  uint a_00;
  longlong lVar10;
  int local_3c;
  uint local_38;
  uint local_34;
  
  uVar1 = 0x8b4;
  DataMemoryBarrier(0x1b);
  if (-1 < (int)((uint)DAT_004a58f4 << 0x1f)) {
    iVar4 = __cxa_guard_acquire(&DAT_004a58f4);
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      DAT_004a58f8 = 0x4000;
      DAT_004a58fc = 0x80000;
      DAT_004a5900 = 0x80000;
      uVar1 = __cxa_guard_release(&DAT_004a58f4);
    }
  }
  iVar4 = DAT_004a5900;
  uVar9 = DAT_004a58fc;
  uVar2 = DAT_004a58f8;
  if (1 < param_4) {
    uVar8 = *param_1;
    uVar1 = (int)(DAT_004a58f8 - 0x10) / 0x14;
    if (0x13f < (int)uVar1) {
      uVar1 = 0x140;
    }
    if ((int)uVar1 < (int)uVar8) {
      uVar8 = uVar1 & 7;
      if (-1 < (int)-uVar1) {
        uVar8 = -(-uVar1 & 7);
      }
      uVar8 = uVar1 - uVar8;
      *param_1 = uVar8;
    }
    uVar2 = __aeabi_uidiv(uVar9 - uVar2,uVar8 << 4);
    uVar8 = *param_3;
    uVar1 = __aeabi_idiv(uVar8 + param_4 + -1,param_4);
    if ((int)uVar1 < (int)uVar2) {
      uVar3 = uVar1 + 3;
      uVar2 = uVar3 & 3;
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 3);
      }
      uVar1 = uVar3 - uVar2;
      if ((int)uVar8 <= (int)(uVar3 - uVar2)) {
        uVar1 = uVar8;
      }
      *param_3 = uVar1;
    }
    else {
      uVar8 = uVar2 & 3;
      if (-1 < (int)-uVar2) {
        uVar8 = -(-uVar2 & 3);
      }
      *param_3 = uVar2 - uVar8;
    }
    if (iVar4 <= (int)uVar9) {
      return uVar1;
    }
    uVar1 = __aeabi_uidiv(iVar4 - uVar9,*param_1 * param_4 * 4);
    uVar9 = *param_2;
    uVar2 = __aeabi_idiv(uVar9 + param_4 + -1,param_4);
    if ((int)uVar1 < 1 || (int)uVar2 <= (int)uVar1) {
      if ((int)uVar9 <= (int)uVar2) {
        uVar2 = uVar9;
      }
      *param_2 = uVar2;
      return uVar2;
    }
    goto LAB_000e89b2;
  }
  uVar3 = *param_2;
  a = *param_3;
  a_00 = *param_1;
  uVar8 = a;
  if ((int)a < (int)uVar3) {
    uVar8 = uVar3;
  }
  if ((int)uVar8 < (int)a_00) {
    uVar8 = a_00;
  }
  if ((int)uVar8 < 0x30) {
    return uVar1;
  }
  iVar7 = DAT_004a58f8 - 0x10;
  uVar1 = iVar7 / 0x14 & 0xfffffff8;
  local_34 = a_00;
  if ((int)uVar1 < 1) {
    if (1 < (int)a_00) {
      uVar1 = 1;
      local_34 = 1;
      local_3c = 0x10;
      local_38 = 0x30000;
      goto LAB_000e8bb0;
    }
    local_3c = a_00 << 4;
    uVar1 = 1;
    local_38 = __aeabi_uidiv(0x180000,a_00 << 3);
  }
  else if ((int)uVar1 < (int)a_00) {
    lVar10 = __aeabi_idivmod(a_00,uVar1);
    iVar6 = (int)((ulonglong)lVar10 >> 0x20);
    if (iVar6 == 0) {
      local_3c = uVar1 << 4;
      local_38 = __aeabi_uidiv(0x180000,uVar1 << 3);
      local_34 = uVar1;
    }
    else {
      iVar5 = __aeabi_idiv(a_00,uVar1);
      iVar6 = __aeabi_idiv((uVar1 - 1) - iVar6,(iVar5 + 1) * 8);
      local_34 = uVar1 + iVar6 * -8;
      local_3c = local_34 * 0x10;
      local_38 = __aeabi_uidiv(0x180000,local_34 * 8);
    }
LAB_000e8bb0:
    *param_1 = local_34;
    uVar3 = *param_2;
    a = *param_3;
  }
  else {
    local_3c = a_00 << 4;
    local_38 = __aeabi_uidiv(0x180000,a_00 << 3);
  }
  uVar8 = iVar7 + local_34 * uVar3 * -4;
  if ((int)uVar8 < local_3c) {
    uVar1 = __aeabi_uidiv(0x480000,uVar1 << 4);
  }
  else {
    uVar1 = __aeabi_uidiv(uVar8,local_34 << 2);
  }
  if ((int)local_38 <= (int)uVar1) {
    uVar1 = local_38;
  }
  uVar8 = uVar1 & 0xfffffffc;
  if ((int)uVar8 < (int)a) {
    lVar10 = __aeabi_idivmod(a,uVar8);
    iVar4 = (int)((ulonglong)lVar10 >> 0x20);
    uVar1 = (uint)lVar10;
    if (iVar4 != 0) {
      iVar7 = __aeabi_idiv(a,uVar8);
      uVar1 = __aeabi_idiv(uVar8 - iVar4,(iVar7 + 1) * 4);
      uVar8 = uVar8 + uVar1 * -4;
    }
    *param_3 = uVar8;
    return uVar1;
  }
  if (a_00 != local_34) {
    return uVar1;
  }
  iVar7 = a * a_00 * 4;
  uVar1 = uVar3;
  if (((0x400 < iVar7) && (uVar2 = 0x180000, iVar7 < 0x8001 && iVar4 != 0)) &&
     (uVar2 = uVar9, 0x23f < (int)uVar3)) {
    uVar1 = 0x240;
  }
  uVar2 = __aeabi_uidiv(uVar2,local_34 * 0xc);
  if ((int)uVar2 <= (int)uVar1) {
    uVar1 = uVar2;
  }
  if (uVar1 == 0) {
    return uVar2;
  }
  lVar10 = __aeabi_idivmod(uVar3,uVar1);
  iVar4 = (int)((ulonglong)lVar10 >> 0x20);
  uVar2 = (uint)lVar10;
  if (iVar4 != 0) {
    iVar7 = __aeabi_idiv(uVar3,uVar1);
    uVar2 = __aeabi_idiv(uVar1 - iVar4,iVar7 + 1);
    uVar1 = uVar1 - uVar2;
  }
LAB_000e89b2:
  *param_2 = uVar1;
  return uVar2;
}

