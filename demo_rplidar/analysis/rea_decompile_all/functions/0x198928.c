// rea decompile_all
// name: FUN_00198928
// address: 0x198928
// body: available
// range: 0x198928-0x198aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x198aca to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x198aec to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00198928(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  uint uVar5;
  int extraout_r2;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  timespec local_40;
  timespec local_38;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar4 = __cxa_allocate_exception(0x1c);
    FUN_00196b94(uVar4,"Serial::read");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar4,&DAT_00464788,&LAB_00196a14_1);
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  iVar7 = *(int *)(param_1 + 0x28);
  clock_gettime(1,&local_40);
  dVar10 = (double)VectorUnsignedToFloat(iVar6 * param_3 + iVar7,(byte)(in_fpscr >> 0x16) & 3);
  dVar9 = (double)VectorSignedToFloat(local_40.tv_nsec,(byte)(in_fpscr >> 0x16) & 3);
  dVar9 = dVar9 + dVar10 * 1000000.0;
  uVar11 = __aeabi_d2lz(SUB84(dVar9,0),(int)((ulonglong)dVar9 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  dVar9 = (double)__aeabi_l2d();
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar9 < 1000000000.0) << 0x1f;
  uVar8 = uVar1 | (uint)NAN(dVar9) << 0x1c;
  if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar8 >> 0x1c) & 1)) {
    __aeabi_ldivmod(iVar6,uVar4,1000000000,0);
    iVar6 = __aeabi_ldivmod(iVar6,uVar4,1000000000,0);
    local_40.tv_sec = iVar6 + local_40.tv_sec;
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
      dVar9 = (double)VectorSignedToFloat(local_40.tv_sec - local_38.tv_sec,
                                          (byte)(uVar8 >> 0x16) & 3);
      __aeabi_d2lz(SUB84(dVar9 * 1000.0,0),(int)((ulonglong)(dVar9 * 1000.0) >> 0x20));
      dVar10 = (double)__aeabi_l2d();
      dVar9 = (double)VectorSignedToFloat(local_40.tv_nsec - local_38.tv_nsec,
                                          (byte)(uVar8 >> 0x16) & 3);
      dVar10 = dVar10 + dVar9 / 1000000.0;
      uVar11 = __aeabi_d2lz(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20));
      uVar2 = (uint)uVar11;
      if ((int)((ulonglong)uVar11 >> 0x20) < (int)(uint)(uVar2 == 0)) {
        return uVar1;
      }
      uVar5 = *(uint *)(param_1 + 0x24);
      if (uVar2 <= *(uint *)(param_1 + 0x24)) {
        uVar5 = uVar2;
      }
      iVar6 = FUN_00198770(param_1,uVar5);
    } while (iVar6 == 0);
    if ((1 < param_3) && (*(int *)(param_1 + 0x24) == -1)) {
      iVar6 = FUN_001986dc(param_1);
      if (iVar6 + uVar1 < param_3) {
        local_38.tv_sec = 0;
        local_38.tv_nsec = *(int *)(param_1 + 0x3c) * (param_3 - (iVar6 + uVar1));
        pselect(0,(fd_set *)0x0,(fd_set *)0x0,(fd_set *)0x0,&local_38,(__sigset_t *)0x0);
      }
    }
    sVar3 = read(*(int *)(param_1 + 0x1c),(void *)((int)param_2 + uVar1),param_3 - uVar1);
    if (sVar3 < 1) {
      uVar4 = __cxa_allocate_exception(0x1c);
      FUN_00197080(uVar4,
                   "device reports readiness to read but returned no data (device disconnected?)");
      goto LAB_00198abc;
    }
    uVar1 = uVar1 + sVar3;
    if (param_3 == uVar1) {
      return uVar1;
    }
  } while (uVar1 <= param_3);
  uVar4 = __cxa_allocate_exception(0x1c);
  FUN_00197080(uVar4,
               "read over read, too many bytes where read, this shouldn\'t happen, might be a logical error!"
              );
LAB_00198abc:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar4,&DAT_00464770,&LAB_001969e0_1);
}

