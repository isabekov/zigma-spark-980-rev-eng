// rea decompile_all
// name: FUN_0002ef68
// address: 0x2ef68
// body: available
// range: 0x2ef68-0x2f037 inclusive
// range: 0x2f08c-0x2f099 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002ef68(int *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  uint uVar9;
  
  pvVar6 = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  iVar3 = (int)pvVar8 - (int)pvVar6;
  uVar1 = iVar3 >> 4;
  if (uVar1 == 0) {
    uVar9 = 0x10;
  }
  else if ((CARRY4(uVar1,uVar1)) || (0xfffffff < uVar1 * 2)) {
    uVar9 = 0xfffffff0;
  }
  else {
    uVar9 = 0;
    pvVar2 = (void *)0x0;
    if (uVar1 * 2 == 0) goto LAB_0002efa2;
    uVar9 = uVar1 << 5;
  }
  pvVar2 = operator_new(uVar9);
  pvVar6 = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  iVar3 = (int)pvVar8 - (int)pvVar6;
LAB_0002efa2:
  iVar3 = (int)pvVar2 + iVar3;
  if (iVar3 != 0) {
    pcVar4 = *(code **)(param_2 + 8);
    *(undefined4 *)(iVar3 + 8) = 0;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar3,param_2,2);
      pvVar6 = (void *)*param_1;
      pvVar8 = (void *)param_1[1];
      uVar5 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(iVar3 + 8) = uVar5;
    }
  }
  if (pvVar6 == pvVar8) {
    iVar3 = (int)pvVar2 + 0x10;
  }
  else {
    pvVar7 = pvVar2;
    while( true ) {
      if (pvVar7 != (void *)0x0) {
        *(undefined4 *)((int)pvVar7 + 8) = 0;
        if (*(code **)((int)pvVar6 + 8) != (code *)0x0) {
          (**(code **)((int)pvVar6 + 8))(pvVar7,pvVar6,2);
          uVar5 = *(undefined4 *)((int)pvVar6 + 8);
          *(undefined4 *)((int)pvVar7 + 0xc) = *(undefined4 *)((int)pvVar6 + 0xc);
          *(undefined4 *)((int)pvVar7 + 8) = uVar5;
        }
      }
      pvVar6 = (void *)((int)pvVar6 + 0x10);
      if (pvVar6 == pvVar8) break;
      pvVar7 = (void *)((int)pvVar7 + 0x10);
    }
    pvVar6 = (void *)*param_1;
    iVar3 = (int)pvVar7 + 0x20;
    pvVar8 = (void *)param_1[1];
    if (pvVar6 != pvVar8) {
      do {
        if (*(code **)((int)pvVar6 + 8) != (code *)0x0) {
          (**(code **)((int)pvVar6 + 8))(pvVar6,pvVar6,3);
        }
        pvVar6 = (void *)((int)pvVar6 + 0x10);
      } while (pvVar8 != pvVar6);
      pvVar8 = (void *)*param_1;
    }
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = (int)pvVar2;
  param_1[2] = (int)pvVar2 + uVar9;
  param_1[1] = iVar3;
  return;
}

