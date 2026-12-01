// rea decompile_all
// name: FUN_000f66c8
// address: 0xf66c8
// body: available
// range: 0xf66c8-0xf6797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000f66c8(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_24;
  
  local_24 = *(undefined4 *)(param_1 + 8);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)&local_24 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_24);
  }
  puVar3 = (undefined4 *)*param_2;
  if ((code *)*puVar3 == (code *)&LAB_000f4148_1) {
    uVar2 = (uint)*(byte *)(param_2 + 2);
  }
  else {
    uVar2 = (*(code *)*puVar3)(param_2);
    puVar3 = (undefined4 *)*param_2;
  }
  if (uVar2 != 0) {
    iVar7 = *(int *)(param_1 + 4);
    iVar5 = *(int *)(param_1 + 8);
    if ((code *)puVar3[1] == (code *)&LAB_000f4c64_1) {
      if (iVar5 < 1) goto LAB_000f6712;
      iVar6 = 0;
      do {
        sVar1 = write(param_2[1],(void *)(iVar7 + iVar6),iVar5 - iVar6);
        iVar6 = iVar6 + sVar1;
        if (sVar1 < 0) {
          *(undefined1 *)(param_2 + 2) = 0;
          pcVar4 = *(code **)*param_2;
          goto joined_r0x000f6764;
        }
      } while (iVar6 < iVar5);
    }
    else {
      (*(code *)puVar3[1])(param_2,iVar7,iVar5);
    }
    puVar3 = (undefined4 *)*param_2;
  }
LAB_000f6712:
  pcVar4 = (code *)*puVar3;
joined_r0x000f6764:
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    pcVar4 = (code *)&LAB_000f4148_1;
  }
  else {
    (*pcVar4)(param_2);
    pcVar4 = *(code **)*param_2;
  }
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (*pcVar4)(param_2);
  return uVar2;
}

