// rea decompile_all
// name: FUN_00065180
// address: 0x65180
// body: available
// range: 0x65180-0x651f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00065180(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_1c [2];
  int *local_14;
  
  iVar3 = *(int *)(param_1 + 0x1fac);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    iVar6 = param_1 + 0x1fa8;
    iVar2 = iVar3;
    iVar4 = iVar6;
    do {
      if (*(int *)(iVar2 + 0x10) < param_2) {
        iVar5 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar5;
    } while (iVar5 != 0);
    if ((iVar6 == iVar4) || (iVar2 = iVar6, param_2 < *(int *)(iVar4 + 0x10))) {
      uVar1 = 0;
    }
    else {
      do {
        if (*(int *)(iVar3 + 0x10) < param_2) {
          iVar4 = *(int *)(iVar3 + 0xc);
        }
        else {
          iVar4 = *(int *)(iVar3 + 8);
          iVar2 = iVar3;
        }
        iVar3 = iVar4;
      } while (iVar4 != 0);
      if ((iVar6 == iVar2) || (param_2 < *(int *)(iVar2 + 0x10))) {
        local_14 = local_1c;
        local_1c[0] = param_2;
        iVar2 = FUN_0005fea4(param_1 + 0x1fa4,iVar2,&local_14);
      }
      uVar1 = *(undefined1 *)(iVar2 + 0x14);
    }
  }
  return uVar1;
}

