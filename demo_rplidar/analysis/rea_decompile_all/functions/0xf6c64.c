// rea decompile_all
// name: FUN_000f6c64
// address: 0xf6c64
// body: available
// range: 0xf6c64-0xf6dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000f6c64(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  undefined1 local_25;
  uint local_24 [2];
  
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 4 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar4 = *(code **)(*param_2 + 0xc);
        goto joined_r0x000f6d1c;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,param_1 + 4);
  }
  pcVar4 = *(code **)(*param_2 + 0xc);
joined_r0x000f6d1c:
  if (pcVar4 == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 8 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
    pcVar4 = *(code **)(*param_2 + 0xc);
  }
  else {
    (*pcVar4)(param_2,param_1 + 8);
    pcVar4 = *(code **)(*param_2 + 0xc);
  }
  if (pcVar4 == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)((int)local_24 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (*pcVar4)(param_2,local_24);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_2 + 2);
  }
  else {
    uVar2 = (**(code **)*param_2)(param_2);
  }
  if ((uVar2 != 0) &&
     (std::__cxx11::string::resize(param_1 + 0xc,(char)local_24[0]), local_24[0] != 0)) {
    uVar2 = 0;
    do {
      if (*(code **)(*param_2 + 4) == FUN_000f4d3c + 1) {
        sVar1 = read(param_2[1],&local_25,1);
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
        }
      }
      else {
        (**(code **)(*param_2 + 4))(param_2,&local_25,1);
      }
      if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
        uVar3 = (uint)*(byte *)(param_2 + 2);
      }
      else {
        uVar3 = (**(code **)*param_2)(param_2);
      }
      if (uVar3 == 0) break;
      *(undefined1 *)(*(int *)(param_1 + 0xc) + uVar2) = local_25;
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_24[0]);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (**(code **)*param_2)(param_2);
  return uVar2;
}

