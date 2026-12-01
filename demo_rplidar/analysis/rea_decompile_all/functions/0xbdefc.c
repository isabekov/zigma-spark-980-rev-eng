// rea decompile_all
// name: FUN_000bdefc
// address: 0xbdefc
// body: available
// range: 0xbdefc-0xbdfb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000bdefc(int *param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)param_1[2]) {
    iVar2 = 0;
    if (pvVar1 != (void *)0x0) {
      FUN_000bdea0();
      iVar2 = param_1[1];
    }
    param_1[1] = iVar2 + 0x50;
    return;
  }
  iVar2 = (int)pvVar1 - *param_1 >> 4;
  uVar4 = iVar2 * -0x33333333;
  if (uVar4 == 0) {
    uVar4 = 0x50;
  }
  else if ((CARRY4(uVar4,uVar4)) || (0x3333333 < (uint)(iVar2 * -0x66666666))) {
    uVar4 = 0xfffffff0;
  }
  else {
    if (iVar2 * -0x66666666 == 0) {
      pvVar3 = (void *)0x0;
      uVar4 = 0;
      goto LAB_000bdf54;
    }
    uVar4 = iVar2 * 0x20;
  }
  pvVar3 = operator_new(uVar4);
  pvVar1 = (void *)param_1[1];
LAB_000bdf54:
  pvVar5 = (void *)*param_1;
  iVar2 = (int)pvVar3 + ((int)pvVar1 - (int)pvVar5);
  if (iVar2 != 0) {
    FUN_000bdea0(iVar2,param_2);
    pvVar5 = (void *)*param_1;
    pvVar1 = (void *)param_1[1];
  }
  pvVar7 = pvVar3;
  if (pvVar1 != pvVar5) {
    do {
      pvVar6 = (void *)((int)pvVar5 + 0x50);
      if (pvVar7 != (void *)0x0) {
        FUN_000bdea0(pvVar7,pvVar5);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x50);
      pvVar5 = pvVar6;
    } while (pvVar1 != pvVar6);
    pvVar5 = (void *)*param_1;
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  *param_1 = (int)pvVar3;
  param_1[2] = (int)pvVar3 + uVar4;
  param_1[1] = (int)pvVar7 + 0x50;
  return;
}

