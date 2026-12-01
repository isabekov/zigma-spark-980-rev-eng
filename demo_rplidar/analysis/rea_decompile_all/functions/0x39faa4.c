// rea decompile_all
// name: FUN_0039faa4
// address: 0x39faa4
// body: available
// range: 0x39faa4-0x39fb25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0039faa4(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_410 [1024];
  
  do {
    if (param_2 == 0) {
LAB_0039fae2:
      iVar1 = FUN_0039fa2c(param_1);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x264) << 2 < 0) {
          uVar2 = ((*(uint *)(param_1 + 0x1c0) ^ 0x200) & 0x3ff) >> 9;
        }
        else {
          uVar2 = (*(uint *)(param_1 + 0x1c0) & 0x7ff) >> 10;
        }
        if (uVar2 != 0) {
          FUN_00393db4(param_1,"CRC error");
          return 1;
        }
        FUN_00393eec(param_1,"CRC error");
      }
      return 0;
    }
    if (param_2 < 0x400) {
      FUN_0039f908(param_1,auStack_410,param_2);
      goto LAB_0039fae2;
    }
    param_2 = param_2 - 0x400;
    FUN_0039f908(param_1,auStack_410,0x400);
  } while( true );
}

