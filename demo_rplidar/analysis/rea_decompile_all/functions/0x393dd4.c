// rea decompile_all
// name: FUN_00393dd4
// address: 0x393dd4
// body: available
// range: 0x393dd4-0x393e31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00393dd4(int param_1)

{
  int iVar1;
  int iVar2;
  __jmp_buf_tag a_Stack_190 [2];
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x18c);
    if ((((iVar2 != 0) && (*(int *)(param_1 + 400) != 0)) && (iVar2 != param_1)) &&
       (iVar1 = _setjmp(a_Stack_190), iVar1 == 0)) {
      *(__jmp_buf_tag **)(param_1 + 0x18c) = a_Stack_190;
      *(undefined4 *)(param_1 + 400) = 0;
      *(code **)(param_1 + 0x188) = longjmp;
      FUN_00394f0c(param_1,iVar2);
    }
    *(undefined4 *)(param_1 + 400) = 0;
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 0x188) = 0;
  }
  return;
}

