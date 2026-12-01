// rea decompile_all
// name: FUN_0027d7e8
// address: 0x27d7e8
// body: available
// range: 0x27d7e8-0x27d81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027d7e8(void *param_1,uint param_2,undefined4 param_3,undefined4 param_4,void *param_5,
                 uint param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_7;
  iVar2 = param_7[1];
  if (iVar2 != 0) {
    do {
      param_5 = memcpy(param_5,param_1,iVar1 << 2);
      iVar2 = iVar2 + -1;
      param_5 = (void *)((int)param_5 + (param_6 & 0xfffffffc));
      param_1 = (void *)((int)param_1 + (param_2 & 0xfffffffc));
    } while (iVar2 != 0);
  }
  return;
}

