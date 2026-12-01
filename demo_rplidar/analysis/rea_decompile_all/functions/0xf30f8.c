// rea decompile_all
// name: FUN_000f30f8
// address: 0xf30f8
// body: available
// range: 0xf30f8-0xf315f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f30f8(void *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_00470cc8._2_2_;
  uVar1 = 0x8000 - uVar2 & 0xffff;
  if (uVar1 < param_2) {
    uVar1 = (param_2 & 0xffff) - uVar1 & 0xffff;
    memcpy(&DAT_00468cc8 + uVar2,param_1,param_2 - uVar1);
    if (uVar1 != 0) {
      memcpy(&DAT_00468cc8,(void *)((int)param_1 + (param_2 - uVar1)),uVar1);
      goto LAB_000f3132;
    }
  }
  else {
    memcpy(&DAT_00468cc8 + uVar2,param_1,param_2);
  }
  uVar1 = uVar2 + (param_2 & 0xffff) & 0xffff;
LAB_000f3132:
  DAT_00470cc8._2_2_ = (ushort)uVar1 & 0x7fff;
  return;
}

