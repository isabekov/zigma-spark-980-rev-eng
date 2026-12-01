// rea decompile_all
// name: FUN_003ba384
// address: 0x3ba384
// body: available
// range: 0x3ba384-0x3ba4b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003ba384(char *param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  
  iVar7 = *(int *)(param_1 + 4);
  if (iVar7 == 2) {
    pcVar4 = *(char **)param_1;
    if ((*pcVar4 != '/') || (pcVar4[1] != '/')) goto LAB_003ba3f2;
    uVar8 = 0;
LAB_003ba3fa:
    cVar9 = '/';
LAB_003ba3fc:
    bVar1 = cVar9 == '/';
    bVar2 = bVar1;
    if (uVar8 != 2) goto LAB_003ba3b6;
LAB_003ba40c:
    bVar1 = bVar2;
    pcVar4 = *(char **)param_1;
LAB_003ba40e:
    if (*pcVar4 != '/') {
      uVar8 = 2;
      goto LAB_003ba3c2;
    }
    if (pcVar4[1] != '/') {
      uVar8 = 2;
      goto LAB_003ba422;
    }
    uVar5 = 1;
    uVar8 = 2;
    uVar3 = 0xffffffff;
  }
  else {
    if (iVar7 == 0) {
      uVar8 = 0xffffffff;
    }
    else {
      pcVar4 = *(char **)param_1;
LAB_003ba3f2:
      uVar8 = iVar7 - 1;
      if (pcVar4[uVar8] == '/') goto LAB_003ba3fa;
    }
    iVar7 = std::__cxx11::string::find_last_of(param_1,0x3dbdb4,uVar8);
    if (iVar7 == -1) {
LAB_003ba44c:
      if (*(int *)(param_1 + 4) == 0) {
        return 0;
      }
      uVar8 = 0;
      cVar9 = **(char **)param_1;
      goto LAB_003ba3fc;
    }
    if (iVar7 == 1) {
      pcVar4 = *(char **)param_1;
      if (*pcVar4 == '/') goto LAB_003ba44c;
      bVar1 = false;
      if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 2;
        goto LAB_003ba470;
      }
      goto LAB_003ba40e;
    }
    uVar8 = iVar7 + 1;
    if (*(int *)(param_1 + 4) != 0) {
      pcVar4 = *(char **)param_1;
LAB_003ba470:
      cVar9 = pcVar4[uVar8];
      goto LAB_003ba3fc;
    }
    bVar1 = false;
    bVar2 = false;
    if (uVar8 == 2) goto LAB_003ba40c;
LAB_003ba3b6:
    if (uVar8 < 4) {
      if (uVar8 == 0) {
        return 0;
      }
      pcVar4 = *(char **)param_1;
LAB_003ba47a:
      if (*pcVar4 == '/') {
LAB_003ba422:
        uVar3 = 0;
      }
      else {
LAB_003ba3c2:
        uVar3 = 0xffffffff;
      }
    }
    else {
      pcVar4 = *(char **)param_1;
      if (*pcVar4 != '/') goto LAB_003ba3c2;
      if ((pcVar4[1] != '/') || (pcVar4[2] == '/')) goto LAB_003ba47a;
      uVar3 = std::__cxx11::string::find_first_of(param_1,0x3dbdb4,2);
      if (uVar8 <= uVar3) {
        uVar3 = 0xffffffff;
      }
    }
    uVar5 = uVar8 - 1;
    if (uVar3 == uVar5) goto LAB_003ba3d4;
    pcVar4 = *(char **)param_1;
  }
  if (pcVar4[uVar5] == '/') {
    pcVar6 = pcVar4 + (uVar8 - 2);
    do {
      uVar8 = uVar8 - 1;
      if (uVar8 == 0) {
        return 0;
      }
    } while ((pcVar6 != pcVar4 + uVar3) && (cVar9 = *pcVar6, pcVar6 = pcVar6 + -1, cVar9 == '/'));
  }
LAB_003ba3d4:
  if ((bool)(bVar1 & (uVar3 == 0 && uVar8 == 1))) {
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

