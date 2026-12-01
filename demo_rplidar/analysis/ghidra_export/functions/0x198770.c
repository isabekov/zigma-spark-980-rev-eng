
/* WARNING: Removing unreachable block (ram,0x0019881e) */

undefined4 FUN_00198770(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  timespec local_c0;
  undefined1 *local_b8 [2];
  undefined1 auStack_b0 [16];
  fd_set fStack_a0;
  
  memset(&fStack_a0,0,0x80);
  dVar9 = BITCAST(double, VCVT_U32_TO_F64(param_2,(byte)(in_fpscr >> 0x16) & 3));
  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar6 = uVar1 + 0x1f;
  if (-1 < (int)uVar1) {
    uVar6 = uVar1;
  }
  uVar7 = uVar1 & 0x1f;
  if (-1 < (int)-uVar1) {
    uVar7 = -(-uVar1 & 0x1f);
  }
  fStack_a0.fds_bits[(int)uVar6 >> 5] = fStack_a0.fds_bits[(int)uVar6 >> 5] | 1 << (uVar7 & 0xff);
  local_c0.tv_sec = (__time_t)(longlong)(dVar9 / 1000.0);
  dVar8 = BITCAST(double, VCVT_S32_TO_F64(local_c0.tv_sec,(byte)(in_fpscr >> 0x16) & 3));
  local_c0.tv_nsec = (long)(longlong)((dVar9 - dVar8 * 1000.0) * 1000000.0);
  iVar2 = pselect(uVar1 + 1,&fStack_a0,(fd_set *)0x0,(fd_set *)0x0,&local_c0,(__sigset_t *)0x0);
  if (iVar2 < 0) {
    piVar4 = (int *)(__errno_location());
    if (*piVar4 != 4) {
      puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
      FUN_0001bd58((uint *)((uint *)local_b8));
      FUN_00197b44((undefined4 *)(puVar5),(undefined4 *)(local_b8),(undefined4)(0x1fd),(int)(*piVar4));
      if (local_b8[0] != auStack_b0) {
        operator_delete(local_b8[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar5,&DAT_0046477c,IOException_vf00 + 1);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar1 = *(uint *)(param_1 + 0x1c);
      uVar6 = uVar1 & 0x1f;
      if (-1 < (int)-uVar1) {
        uVar6 = -(-uVar1 & 0x1f);
      }
      if ((1 << (uVar6 & 0xff) & fStack_a0.fds_bits[(int)(uVar1 + 0x1f & (int)uVar1 >> 0x20) >> 5])
          == 0) {
        puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
        FUN_0001bd58((uint *)((uint *)local_b8));
        FUN_0019756c((undefined4 *)(puVar5),(undefined4 *)(local_b8),(undefined4)(0x206),
                     (char *)("select reports ready to read, but our fd isn\'t in the list, this shouldn\'t happen!")
                    );
        if (local_b8[0] != auStack_b0) {
          operator_delete(local_b8[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar5,&DAT_0046477c,IOException_vf00 + 1);
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}

