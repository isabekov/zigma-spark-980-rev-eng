// rea decompile_all
// name: FUN_00390a10
// address: 0x390a10
// body: available
// range: 0x390a10-0x390af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x390ae8 to 0x38fb98 FUN_0038fb98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00390a10(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = (uint)*(byte *)(param_5 + 0x81) * 0x10000 + (uint)*(byte *)(param_5 + 0x80) * 0x1000000 +
           (uint)*(byte *)(param_5 + 0x83) + (uint)*(byte *)(param_5 + 0x82) * 0x100;
  if (iVar10 != 0) {
    iVar9 = 0;
    iVar8 = param_5 + 0x90;
    do {
      iVar9 = iVar9 + 1;
      bVar1 = *(byte *)(iVar8 + -3);
      bVar2 = *(byte *)(iVar8 + -4);
      bVar3 = *(byte *)(iVar8 + -1);
      uVar6 = (uint)*(byte *)(iVar8 + -7) * 0x10000 + (uint)*(byte *)(iVar8 + -8) * 0x1000000 +
              (uint)*(byte *)(iVar8 + -5) + (uint)*(byte *)(iVar8 + -6) * 0x100;
      bVar4 = *(byte *)(iVar8 + -2);
      iVar7 = (uint)*(byte *)(iVar8 + -9) +
              (uint)*(byte *)(iVar8 + -0xb) * 0x10000 + (uint)*(byte *)(iVar8 + -0xc) * 0x1000000 +
              (uint)*(byte *)(iVar8 + -10) * 0x100;
      if ((*(byte *)(iVar8 + -5) & 3) != 0) {
        FUN_0038fb98(param_1,0,param_3,iVar7,"ICC profile tag start not a multiple of 4");
      }
      if ((param_4 < uVar6) ||
         (param_4 - uVar6 <
          (uint)bVar1 * 0x10000 + (uint)bVar2 * 0x1000000 + (uint)bVar3 + (uint)bVar4 * 0x100)) {
        uVar5 = FUN_0038fb98(param_1,param_2,param_3,iVar7);
        return uVar5;
      }
      iVar8 = iVar8 + 0xc;
    } while (iVar10 != iVar9);
  }
  return 1;
}

