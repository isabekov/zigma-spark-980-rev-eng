// rea decompile_all
// name: FUN_000f3168
// address: 0xf3168
// body: available
// range: 0xf3168-0xf3201 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000f3168(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  
  uVar1 = DAT_00470cc8._2_2_;
  if (DAT_00470cd0 == 0) {
    return 0;
  }
  uVar6 = (uint)(ushort)DAT_00470cc8;
  uVar4 = (uint)DAT_00470cc8._2_2_;
  if (uVar4 < uVar6) {
    iVar3 = uVar4 + (0x8000 - uVar6);
    if (iVar3 != 0) {
      uVar5 = **(undefined1 **)(DAT_00470cd0 + 0x10);
      uVar2 = FUN_000f3a94(uVar5,iVar3);
      FUN_000f3a5c(uVar5,&DAT_00468cc8 + uVar6,0x8000 - uVar6);
      FUN_000f3a5c(uVar5,&DAT_00468cc8,uVar4);
LAB_000f31bc:
      DAT_00470cc8._0_2_ = uVar1;
      FUN_000f3a48(uVar5,uVar2);
      return iVar3;
    }
  }
  else {
    iVar3 = uVar4 - uVar6;
    if (iVar3 != 0) {
      uVar5 = **(undefined1 **)(DAT_00470cd0 + 0x10);
      uVar2 = FUN_000f3a94(uVar5,iVar3);
      FUN_000f3a5c(uVar5,&DAT_00468cc8 + uVar6,iVar3);
      goto LAB_000f31bc;
    }
  }
  return 0;
}

