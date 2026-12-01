// rea decompile_all
// name: FUN_002a0e5c
// address: 0x2a0e5c
// body: available
// range: 0x2a0e5c-0x2a103f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002a0e5c(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar6 = (undefined4 *)*param_1;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004e6898 << 0x1f)) &&
     (iVar7 = __cxa_guard_acquire(&DAT_004e6898), iVar7 != 0)) {
    DAT_004e68bc = &PTR_LAB_0029ee08_1_004654dc;
    __cxa_guard_release(&DAT_004e6898);
    __aeabi_atexit(&DAT_004e68bc,&LAB_0029ee08_1,&DAT_004687e8);
  }
  if ((undefined ***)puVar6 == &DAT_004e68bc) {
LAB_002a0fd2:
    return param_1[2] & 0xfff;
  }
  piVar1 = (int *)*param_1;
  if (piVar1 == &DAT_004e68a0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*(code **)(*piVar1 + 0x68) != (code *)&LAB_0029f020_1) {
                    /* WARNING: Could not recover jumptable at 0x002a1024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,param_1);
    return uVar2;
  }
  if (param_1[6] != 0) {
    iVar7 = param_1[3];
    if (iVar7 < 3) {
      iVar3 = param_1[5] * param_1[4];
    }
    else {
      if (iVar7 < 9) {
        iVar3 = 1;
        iVar4 = 0;
      }
      else {
        iVar3 = 1;
        iVar4 = 0;
        iVar5 = param_1[0xc] + 0x74;
        do {
          iVar4 = iVar4 + 8;
          HintPreloadData(iVar5);
          iVar3 = *(int *)(iVar5 + -0x58) *
                  *(int *)(iVar5 + -0x5c) *
                  *(int *)(iVar5 + -0x60) *
                  *(int *)(iVar5 + -100) *
                  *(int *)(iVar5 + -0x68) *
                  *(int *)(iVar5 + -0x6c) * *(int *)(iVar5 + -0x70) * *(int *)(iVar5 + -0x74) *
                  iVar3;
          iVar5 = iVar5 + 0x20;
        } while (iVar4 != (iVar7 - 9U & 0xfffffff8) + 8);
      }
      piVar1 = (int *)(param_1[0xc] + iVar4 * 4);
      do {
        iVar4 = iVar4 + 1;
        iVar3 = *piVar1 * iVar3;
        piVar1 = piVar1 + 1;
      } while (iVar4 < iVar7);
    }
    if (iVar3 != 0) goto LAB_002a0fd2;
  }
  if (param_1[0x14] != 0) {
    iVar7 = param_1[0x11];
    if (iVar7 < 3) {
      iVar3 = param_1[0x13] * param_1[0x12];
    }
    else {
      if (iVar7 < 9) {
        iVar3 = 1;
        iVar4 = 0;
      }
      else {
        iVar3 = 1;
        iVar4 = 0;
        iVar5 = param_1[0x1a] + 0x74;
        do {
          iVar4 = iVar4 + 8;
          HintPreloadData(iVar5);
          iVar3 = *(int *)(iVar5 + -0x58) *
                  *(int *)(iVar5 + -0x5c) *
                  *(int *)(iVar5 + -0x60) *
                  *(int *)(iVar5 + -100) *
                  *(int *)(iVar5 + -0x68) *
                  *(int *)(iVar5 + -0x6c) * *(int *)(iVar5 + -0x70) * *(int *)(iVar5 + -0x74) *
                  iVar3;
          iVar5 = iVar5 + 0x20;
        } while (iVar4 != (iVar7 - 9U & 0xfffffff8) + 8);
      }
      piVar1 = (int *)(param_1[0x1a] + iVar4 * 4);
      do {
        iVar4 = iVar4 + 1;
        iVar3 = *piVar1 * iVar3;
        piVar1 = piVar1 + 1;
      } while (iVar4 < iVar7);
    }
    if (iVar3 != 0) {
      return param_1[0x1e] & 0xfff;
    }
  }
  return param_1[0x10] & 0xfff;
}

