// rea decompile_all
// name: FUN_0022e140
// address: 0x22e140
// body: available
// range: 0x22e140-0x22e1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022e140(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined4 local_1c;
  
  local_1c = param_2;
  thunk_FUN_002405a0(param_1 + 0x170);
  piVar1 = (int *)FUN_0022e0d4(param_1 + 0x200,&local_1c);
  if (*piVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0022e0d4(param_1 + 0x200,&local_1c);
    uVar5 = *(undefined8 *)(param_1 + 0xe8);
    pvVar3 = operator_new(0x18);
    FUN_00248f48((int)uVar5);
    pvVar4 = (void *)*puVar2;
    *puVar2 = pvVar3;
    if (pvVar4 != (void *)0x0) {
      FUN_00248f44(pvVar4);
      operator_delete(pvVar4);
    }
  }
  return;
}

