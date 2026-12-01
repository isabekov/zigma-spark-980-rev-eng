// rea decompile_all
// name: FUN_000d3924
// address: 0xd3924
// body: available
// range: 0xd3924-0xd3929 inclusive
// range: 0x198650-0x1986b5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1986b2 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000d3924(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x20) != '\0') {
    if (*(int *)(iVar1 + 0x1c) != -1) {
      iVar2 = close(*(int *)(iVar1 + 0x1c));
      if (iVar2 != 0) {
        uVar3 = __cxa_allocate_exception(0x3c);
        FUN_0001bd58(local_28);
        piVar4 = __errno_location();
        FUN_00197b44(uVar3,local_28,0x1d2,*piVar4);
        if (local_28[0] != auStack_20) {
          operator_delete(local_28[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar3,&DAT_0046477c,&LAB_001969a0_1);
      }
      *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
    }
    *(undefined1 *)(iVar1 + 0x20) = 0;
  }
  return;
}

