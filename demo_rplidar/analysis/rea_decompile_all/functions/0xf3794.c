// rea decompile_all
// name: FUN_000f3794
// address: 0xf3794
// body: available
// range: 0xf3794-0xf3805 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f3794(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint __n;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (param_3 == 0) {
      return;
    }
    while( true ) {
      iVar1 = FUN_000f2a00();
      if (iVar1 != 0) {
        return;
      }
      __n = 0x200 - param_1[1];
      if (param_3 <= __n) {
        __n = param_3;
      }
      param_3 = param_3 - __n;
      memcpy((void *)(param_1[1] + *param_1 + 4),(void *)(param_2 + iVar2),__n);
      iVar1 = param_1[1];
      iVar2 = iVar2 + __n;
      param_1[1] = __n + iVar1;
      if (__n + iVar1 != 0x200) break;
      FUN_000f30dc(&DAT_004a595c,0x1a,*param_1);
      *(int *)*param_1 = *(int *)*param_1 + 1;
      param_1[1] = 0;
      if (param_3 == 0) {
        return;
      }
    }
  } while( true );
}

