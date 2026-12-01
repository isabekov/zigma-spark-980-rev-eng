// rea decompile_all
// name: FUN_002310dc
// address: 0x2310dc
// body: available
// range: 0x2310dc-0x23115d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002310dc(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  code *local_34;
  undefined4 local_30;
  int local_2c;
  void *local_28 [2];
  code *local_20;
  
  pvVar1 = *(void **)(param_1 + 0x168);
  *(undefined1 *)(param_1 + 0x220) = 1;
  if (pvVar1 == (void *)0x0) {
    FUN_0022baa0(local_28);
    pvVar2 = *(void **)(param_1 + 0x168);
    *(void **)(param_1 + 0x168) = local_28[0];
    local_28[0] = pvVar1;
    if (pvVar2 != (void *)0x0) {
      FUN_00073d58(pvVar2);
      operator_delete(pvVar2);
      pvVar1 = local_28[0];
      if (local_28[0] != (void *)0x0) {
        FUN_00073d58(local_28[0]);
        operator_delete(pvVar1);
      }
    }
    local_30 = 0;
    local_34 = FUN_0023093c + 1;
    local_2c = param_1;
    FUN_0022bb3c(local_28,&local_34);
    FUN_00241460(param_1 + 0x228,local_28);
    if (local_20 != (code *)0x0) {
      (*local_20)(local_28,local_28,3);
    }
  }
  return;
}

