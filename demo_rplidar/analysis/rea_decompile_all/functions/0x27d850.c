// rea decompile_all
// name: FUN_0027d850
// address: 0x27d850
// body: available
// range: 0x27d850-0x27d87d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027d850(void *param_1,int param_2,undefined4 param_3,undefined4 param_4,void *param_5,
                 int param_6,size_t *param_7)

{
  size_t sVar1;
  size_t __n;
  
  sVar1 = param_7[1];
  __n = *param_7;
  if (sVar1 != 0) {
    do {
      param_5 = memcpy(param_5,param_1,__n);
      sVar1 = sVar1 - 1;
      param_5 = (void *)((int)param_5 + param_6);
      param_1 = (void *)((int)param_1 + param_2);
    } while (sVar1 != 0);
  }
  return;
}

