// rea decompile_all
// name: FUN_003c83d4
// address: 0x3c83d4
// body: available
// range: 0x3c83d4-0x3c853f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c83d4(int *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char local_3d;
  uint local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];
  
  iVar12 = param_1[6];
  iVar11 = param_1[7];
  *(undefined1 *)(param_1 + 9) = 0;
  if (iVar11 != iVar12) {
    pvVar9 = (void *)(iVar12 + 8);
    iVar10 = iVar12;
    do {
      pvVar8 = *(void **)((int)pvVar9 + 0x14);
      pvVar5 = *(void **)((int)pvVar9 + 0x10);
      if (*(void **)((int)pvVar9 + 0x10) != pvVar8) {
        do {
          pvVar6 = (void *)((int)pvVar5 + 0x2c);
          FUN_0004dfb4(pvVar5);
          pvVar5 = pvVar6;
        } while (pvVar8 != pvVar6);
        pvVar8 = *(void **)((int)pvVar9 + 0x10);
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      if (*(void **)((int)pvVar9 + -8) != pvVar9) {
        operator_delete(*(void **)((int)pvVar9 + -8));
      }
      iVar10 = iVar10 + 0x2c;
      pvVar9 = (void *)((int)pvVar9 + 0x2c);
    } while (iVar10 != iVar11);
  }
  uVar7 = param_1[1];
  param_1[7] = iVar12;
  if (uVar7 == 0) {
    return;
  }
  pcVar4 = (char *)*param_1;
  local_3c = 0;
  if (*pcVar4 != '/') goto LAB_003c8440;
  if ((uVar7 < 2) || (pcVar4[1] != '/')) {
LAB_003c84e8:
    FUN_003c88e4(param_1,local_3c);
  }
  else {
    if (uVar7 == 2) {
      *(undefined1 *)(param_1 + 9) = 1;
      return;
    }
    if (pcVar4[2] == '/') goto LAB_003c84e8;
    local_3c = 3;
    if ((uVar7 != 3) && (pcVar4[3] != '/')) {
      pcVar3 = pcVar4 + 4;
      do {
        local_3c = (int)pcVar3 - (int)pcVar4;
        if (pcVar4 + uVar7 == pcVar3) break;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '/');
    }
    FUN_003c8298(param_1,local_3c);
    if (local_3c < uVar7) goto LAB_003c84e8;
  }
  local_3c = local_3c + 1;
LAB_003c8440:
  uVar2 = local_3c;
  while( true ) {
    if (uVar7 <= local_3c) break;
    while (*(char *)(*param_1 + local_3c) == '/') {
      if (uVar2 != local_3c) {
        FUN_003c8958(param_1,uVar2,local_3c - uVar2);
      }
      uVar2 = local_3c + 1;
      local_3c = uVar2;
      if (uVar7 <= uVar2) goto LAB_003c846e;
    }
    local_3c = local_3c + 1;
  }
LAB_003c846e:
  if (uVar2 == local_3c) {
    if (*(char *)(param_1[1] + *param_1 + -1) == '/') {
      iVar11 = param_1[7];
      cVar1 = *(char *)(iVar11 + -8);
      if (cVar1 == '\x03') {
        local_3c = *(int *)(iVar11 + -4) + *(int *)(iVar11 + -0x28);
        local_38[0] = auStack_30;
        std::__cxx11::string::_M_construct((uint)local_38,'\x01');
        local_3d = cVar1;
        FUN_003c87d8(param_1 + 6,local_38,&local_3d,&local_3c);
        if (local_38[0] != auStack_30) {
          operator_delete(local_38[0]);
        }
      }
    }
  }
  else {
    FUN_003c8958(param_1,uVar2,local_3c - uVar2);
  }
  FUN_003c7f98(param_1);
  return;
}

