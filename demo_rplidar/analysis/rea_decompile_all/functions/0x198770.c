// rea decompile_all
// name: FUN_00198770
// address: 0x198770
// body: available
// range: 0x198770-0x1988d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x198896 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1988d4 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019881e) */

undefined4 FUN_00198770(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  timespec local_c0;
  undefined1 *local_b8 [2];
  undefined1 auStack_b0 [16];
  fd_set fStack_a0;
  
  memset(&fStack_a0,0,0x80);
  dVar8 = (double)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar5 = uVar1 + 0x1f;
  if (-1 < (int)uVar1) {
    uVar5 = uVar1;
  }
  uVar6 = uVar1 & 0x1f;
  if (-1 < (int)-uVar1) {
    uVar6 = -(-uVar1 & 0x1f);
  }
  fStack_a0.fds_bits[(int)uVar5 >> 5] = fStack_a0.fds_bits[(int)uVar5 >> 5] | 1 << (uVar6 & 0xff);
  local_c0.tv_sec = (__time_t)(longlong)(dVar8 / 1000.0);
  dVar7 = (double)VectorSignedToFloat(local_c0.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
  local_c0.tv_nsec = (long)(longlong)((dVar8 - dVar7 * 1000.0) * 1000000.0);
  iVar2 = pselect(uVar1 + 1,&fStack_a0,(fd_set *)0x0,(fd_set *)0x0,&local_c0,(__sigset_t *)0x0);
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    if (*piVar4 != 4) {
      uVar3 = __cxa_allocate_exception(0x3c);
      FUN_0001bd58(local_b8);
      FUN_00197b44(uVar3,local_b8,0x1fd,*piVar4);
      if (local_b8[0] != auStack_b0) {
        operator_delete(local_b8[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&DAT_0046477c,&LAB_001969a0_1);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar1 = *(uint *)(param_1 + 0x1c);
      uVar5 = uVar1 & 0x1f;
      if (-1 < (int)-uVar1) {
        uVar5 = -(-uVar1 & 0x1f);
      }
      if ((1 << (uVar5 & 0xff) & fStack_a0.fds_bits[(int)(uVar1 + 0x1f & (int)uVar1 >> 0x20) >> 5])
          == 0) {
        uVar3 = __cxa_allocate_exception(0x3c);
        FUN_0001bd58(local_b8);
        FUN_0019756c(uVar3,local_b8,0x206,
                     "select reports ready to read, but our fd isn\'t in the list, this shouldn\'t happen!"
                    );
        if (local_b8[0] != auStack_b0) {
          operator_delete(local_b8[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar3,&DAT_0046477c,&LAB_001969a0_1);
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}

