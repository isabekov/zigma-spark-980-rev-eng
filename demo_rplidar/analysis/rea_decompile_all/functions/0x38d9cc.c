// rea decompile_all
// name: FUN_0038d9cc
// address: 0x38d9cc
// body: available
// range: 0x38d9cc-0x38da3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38da24 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38da3a to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038d9cc(int param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar1 = FUN_0038d9c0();
  FUN_0038d8e4(param_1,uVar1);
  if (*(FILE **)(param_1 + 0x14) == (FILE *)0x0) {
    if ((*(int *)(param_1 + 0x1c) != 0) || (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x10)))
    {
      puVar3 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar3 = 0xffffff85;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar3,&DAT_00466e28,0);
    }
  }
  else {
    fseek(*(FILE **)(param_1 + 0x14),*(long *)(param_1 + 0x1c),0);
    sVar2 = fread(*(void **)(param_1 + 8),1,*(size_t *)(param_1 + 0x18),*(FILE **)(param_1 + 0x14));
    uVar4 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 0x10) = uVar4;
    *(uint *)(param_1 + 0xc) = uVar4 + sVar2;
    if (sVar2 == 0 || uVar4 + sVar2 <= uVar4) {
      puVar3 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar3 = 0xffffff85;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar3,&DAT_00466e28,0);
    }
  }
  return;
}

