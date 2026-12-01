// rea decompile_all
// name: FUN_00268f50
// address: 0x268f50
// body: available
// range: 0x268f50-0x268fb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00268f50(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
            int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_6 < 0) {
    iVar2 = (param_6 + 1) - (uint)(param_5 < 0xffffffe1);
    if (iVar2 < 0 == (SBORROW4(param_6,-1) != SBORROW4(param_6 + 1,(uint)(param_5 < 0xffffffe1)))) {
      uVar1 = -param_5;
      uVar3 = 0 >> (uVar1 - 0x20 & 0xff);
      FUN_0025a848(param_1,uVar3,param_3 >> (uVar1 & 0xff) | 0 << (param_5 + 0x20 & 0xff) | uVar3,
                   0 >> (uVar1 & 0xff),param_4);
      return 1;
    }
    iVar4 = 0;
  }
  else {
    iVar2 = param_6 - (uint)(param_5 < 0x20);
    if (param_6 < (int)(uint)(param_5 < 0x20)) {
      iVar4 = param_3 << (param_5 & 0xff);
    }
    else {
      iVar4 = 0;
    }
  }
  FUN_0025a848(param_1,iVar2,iVar4,0,param_4);
  return 1;
}

