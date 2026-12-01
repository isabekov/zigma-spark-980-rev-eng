// rea decompile_all
// name: FUN_003acd94
// address: 0x3acd94
// body: available
// range: 0x3acd94-0x3ace0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003acd94(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 0x1c), iVar4 == 0)) {
    uVar3 = 0xfffffffe;
  }
  else if (*(uint *)(iVar4 + 0x16a4) < *(int *)(iVar4 + 0x10) + 2U) {
    uVar3 = 0xfffffffb;
  }
  else {
    do {
      uVar5 = *(uint *)(iVar4 + 0x16bc);
      uVar2 = 0x10 - uVar5;
      if ((int)param_2 <= (int)(0x10 - uVar5)) {
        uVar2 = param_2;
      }
      uVar1 = (1 << (uVar2 & 0xff)) - 1U & param_3;
      param_3 = (int)param_3 >> (uVar2 & 0xff);
      *(ushort *)(iVar4 + 0x16b8) = (ushort)(uVar1 << (uVar5 & 0xff)) | *(ushort *)(iVar4 + 0x16b8);
      *(uint *)(iVar4 + 0x16bc) = uVar5 + uVar2;
      FUN_003b3974(iVar4);
      param_2 = param_2 - uVar2;
      uVar3 = 0;
    } while (param_2 != 0);
  }
  return uVar3;
}

