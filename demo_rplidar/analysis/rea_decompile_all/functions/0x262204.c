// rea decompile_all
// name: FUN_00262204
// address: 0x262204
// body: available
// range: 0x262204-0x262257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00262204(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_2[2];
  if (uVar4 == 0x45) {
    iVar3 = *param_2;
    iVar5 = *(int *)(iVar3 + 0x18);
  }
  else {
    if (uVar4 != 0x47) goto LAB_00262210;
    iVar3 = *param_2;
    iVar5 = *(int *)(iVar3 + 8);
  }
  if (iVar5 != 0) {
    uVar1 = FUN_00261628(param_1,"__name",iVar3,uVar4,param_4);
    piVar2 = (int *)FUN_00261a34(iVar5,uVar1);
    if ((piVar2[2] & 0xfU) == 4) {
      return (undefined *)(*piVar2 + 0x10);
    }
    uVar4 = param_2[2];
  }
LAB_00262210:
  return (&PTR_DAT_00462b38)[uVar4 & 0xf];
}

