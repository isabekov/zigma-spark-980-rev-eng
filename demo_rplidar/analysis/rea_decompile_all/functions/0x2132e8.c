// rea decompile_all
// name: FUN_002132e8
// address: 0x2132e8
// body: available
// range: 0x2132e8-0x2133d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002132e8(int *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  void *__src;
  void *pvVar6;
  void *__dest;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  
  pvVar9 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  iVar2 = (int)pvVar10 - (int)pvVar9;
  iVar4 = iVar2 >> 3;
  uVar7 = iVar4 * 0x38e38e39;
  if (uVar7 == 0) {
    uVar7 = 0x48;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x38e38e3 < (uint)(iVar4 * 0x71c71c72))) {
    uVar7 = 0xffffffd8;
  }
  else {
    iVar5 = 0x48;
    iVar8 = 0;
    pvVar1 = (void *)0x0;
    if (iVar4 * 0x71c71c72 == 0) goto LAB_0021333a;
    uVar7 = iVar4 << 4;
  }
  pvVar1 = operator_new(uVar7);
  pvVar10 = (void *)param_1[1];
  pvVar9 = (void *)*param_1;
  iVar8 = uVar7 + (int)pvVar1;
  iVar5 = (int)pvVar1 + 0x48;
  iVar2 = (int)pvVar10 - (int)pvVar9;
LAB_0021333a:
  puVar3 = (undefined8 *)((int)pvVar1 + iVar2);
  if (puVar3 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar3 + 8) = 0;
    *(undefined4 *)(puVar3 + 7) = 0;
    *(undefined4 *)((int)puVar3 + 0x3c) = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
  }
  if (pvVar9 != pvVar10) {
    __src = pvVar9;
    __dest = pvVar1;
    do {
      pvVar6 = (void *)((int)__src + 0x48);
      if (__dest != (void *)0x0) {
        memcpy(__dest,__src,0x48);
      }
      __dest = (void *)((int)__dest + 0x48);
      __src = pvVar6;
    } while (pvVar6 != pvVar10);
    iVar5 = (int)pvVar1 +
            ((((uint)((int)pvVar6 - ((int)pvVar9 + 0x48)) >> 3) * 0x18e38e39 & 0x1fffffff) + 1) *
            0x48 + 0x48;
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = iVar5;
  param_1[2] = iVar8;
  return;
}

