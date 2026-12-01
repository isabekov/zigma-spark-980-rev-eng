// rea decompile_all
// name: FUN_000f7684
// address: 0xf7684
// body: available
// range: 0xf7684-0xf7837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000f7684(int *param_1,int param_2)

{
  ssize_t sVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 local_25;
  uint local_24;
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar6 = 0;
    do {
      sVar1 = read(param_1[1],(void *)(param_2 + iVar6),4 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        pcVar5 = *(code **)(*param_1 + 0xc);
        if (pcVar5 != FUN_000f4da4 + 1) goto LAB_000f7790;
        goto LAB_000f76c6;
      }
    } while (iVar6 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))();
  }
  pcVar5 = *(code **)(*param_1 + 0xc);
  if (pcVar5 == FUN_000f4da4 + 1) {
LAB_000f76c6:
    iVar6 = 0;
    do {
      sVar1 = read(param_1[1],(void *)(param_2 + 4 + iVar6),4 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
    } while (iVar6 < 4);
  }
  else {
LAB_000f7790:
    (*pcVar5)(param_1,param_2 + 4);
  }
  if (*(code **)(*param_1 + 0x10) == FUN_000f4ddc + 1) {
    iVar6 = 0;
    do {
      sVar1 = read(param_1[1],(void *)(param_2 + 8 + iVar6),2 - iVar6);
      iVar7 = iVar6 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
      iVar6 = 1;
    } while (iVar7 == 1);
  }
  else {
    (**(code **)(*param_1 + 0x10))(param_1,param_2 + 8);
  }
  if (*(code **)(*param_1 + 4) == FUN_000f4d3c + 1) {
    sVar1 = read(param_1[1],&local_24,1);
    if (sVar1 < 1) {
      *(undefined1 *)(param_1 + 2) = 0;
    }
  }
  else {
    (**(code **)(*param_1 + 4))(param_1);
  }
  uVar4 = (undefined1)local_24;
  pcVar5 = *(code **)(*param_1 + 0xc);
  if ((local_24 & 0xff) != 0) {
    uVar4 = 1;
  }
  *(undefined1 *)(param_2 + 10) = uVar4;
  if (pcVar5 == FUN_000f4da4 + 1) {
    iVar6 = 0;
    do {
      sVar1 = read(param_1[1],(void *)((int)&local_24 + iVar6),4 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
    } while (iVar6 < 4);
  }
  else {
    (*pcVar5)(param_1,&local_24);
  }
  if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_1 + 2);
  }
  else {
    uVar2 = (**(code **)*param_1)(param_1);
  }
  if ((uVar2 != 0) && (std::__cxx11::string::resize(param_2 + 0xc,(char)local_24), local_24 != 0)) {
    uVar2 = 0;
    do {
      if (*(code **)(*param_1 + 4) == FUN_000f4d3c + 1) {
        sVar1 = read(param_1[1],&local_25,1);
        if (sVar1 < 1) {
          *(undefined1 *)(param_1 + 2) = 0;
        }
      }
      else {
        (**(code **)(*param_1 + 4))(param_1,&local_25,1);
      }
      if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
        uVar3 = (uint)*(byte *)(param_1 + 2);
      }
      else {
        uVar3 = (**(code **)*param_1)(param_1);
      }
      if (uVar3 == 0) break;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + uVar2) = local_25;
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_24);
  }
  if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_1 + 2);
  }
  uVar2 = (**(code **)*param_1)(param_1);
  return uVar2;
}

