/* REVIEW(float-cast): pcode has 6 int->float and 3 float->int reinterpret casts; rewrote 6 and 0 */

uint FUN_00198928(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  ssize_t sVar3;
  undefined4 *puVar4;
  uint uVar5;
  int extraout_r2;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  double dVar9;
  double dVar10;
  longlong lVar11;
  ulonglong uVar12;
  timespec local_40;
  timespec local_38;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x1c));
    FUN_00196b94((undefined4 *)(puVar4),(char *)("Serial::read"));
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,&DAT_00464788,PortNotOpenedException_vf00 + 1);
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  iVar7 = *(int *)(param_1 + 0x28);
  clock_gettime(1,&local_40);
  dVar10 = BITCAST(double, VCVT_U32_TO_F64(iVar6 * param_3 + iVar7,(byte)(in_fpscr >> 0x16) & 3));
  dVar9 = BITCAST(double, VCVT_S32_TO_F64(local_40.tv_nsec,(byte)(in_fpscr >> 0x16) & 3));
  lVar11 = __aeabi_d2lz((ulonglong)(dVar9 + dVar10 * 1000000.0));
  iVar6 = (int)lVar11;
  uVar12 = __aeabi_l2d(lVar11);
  dVar9 = BITCAST(double, ((uVar12 & 0xffffffff00000000) + (uVar12 & 0xffffffff)));
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar9 < 1000000000.0) << 0x1f;
  uVar8 = uVar1 | (uint)NAN(dVar9) << 0x1c;
  if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar8 >> 0x1c) & 1)) {
    __aeabi_ldivmod(lVar11,1000000000);
    lVar11 = __aeabi_ldivmod(lVar11,1000000000);
    local_40.tv_sec = (int)lVar11 + local_40.tv_sec;
    iVar6 = extraout_r2;
  }
  local_40.tv_nsec = iVar6;
  uVar1 = read(*(int *)(param_1 + 0x1c),param_2,param_3);
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  do {
    if (param_3 <= uVar1) {
      return uVar1;
    }
    do {
      clock_gettime(1,&local_38);
      dVar9 = BITCAST(double, VCVT_S32_TO_F64(local_40.tv_sec - local_38.tv_sec,
                                          (byte)(uVar8 >> 0x16) & 3));
      lVar11 = __aeabi_d2lz((ulonglong)(dVar9 * 1000.0));
      uVar12 = __aeabi_l2d(lVar11);
      dVar9 = BITCAST(double, VCVT_S32_TO_F64(local_40.tv_nsec - local_38.tv_nsec,
                                          (byte)(uVar8 >> 0x16) & 3));
      lVar11 = __aeabi_d2lz((ulonglong)
                            (BITCAST(double, ((uVar12 & 0xffffffff00000000) + (uVar12 & 0xffffffff))) +
                            dVar9 / 1000000.0));
      uVar2 = (uint)lVar11;
      if ((int)((ulonglong)lVar11 >> 0x20) < (int)(uint)(uVar2 == 0)) {
        return uVar1;
      }
      uVar5 = *(uint *)(param_1 + 0x24);
      if (uVar2 <= *(uint *)(param_1 + 0x24)) {
        uVar5 = uVar2;
      }
      iVar6 = FUN_00198770((int)(param_1),(undefined4)(uVar5));
    } while (iVar6 == 0);
    if ((1 < param_3) && (*(int *)(param_1 + 0x24) == -1)) {
      iVar6 = FUN_001986dc((int)(param_1));
      if (iVar6 + uVar1 < param_3) {
        local_38.tv_sec = 0;
        local_38.tv_nsec = *(int *)(param_1 + 0x3c) * (param_3 - (iVar6 + uVar1));
        pselect(0,(fd_set *)0x0,(fd_set *)0x0,(fd_set *)0x0,&local_38,(__sigset_t *)0x0);
      }
    }
    sVar3 = read(*(int *)(param_1 + 0x1c),(void *)((int)param_2 + uVar1),param_3 - uVar1);
    if (sVar3 < 1) {
      puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x1c));
      FUN_00197080((undefined4 *)(puVar4),
                   (char *)("device reports readiness to read but returned no data (device disconnected?)"));
      goto LAB_00198abc;
    }
    uVar1 = uVar1 + sVar3;
    if (param_3 == uVar1) {
      return uVar1;
    }
  } while (uVar1 <= param_3);
  puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x1c));
  FUN_00197080((undefined4 *)(puVar4),
               (char *)("read over read, too many bytes where read, this shouldn\'t happen, might be a logical error!")
              );
LAB_00198abc:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar4,&DAT_00464770,SerialException_vf00 + 1);
}

