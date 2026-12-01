// rea decompile_all
// name: FUN_001fbdf0
// address: 0x1fbdf0
// body: available
// range: 0x1fbdf0-0x1fbed1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001fbdf0(int *param_1,int *param_2)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar5 = param_2[1] - *param_2;
  iVar1 = FUN_00219c10(iVar5);
  puVar3 = (undefined1 *)*param_1;
  uVar2 = iVar1 + 4;
  uVar4 = param_1[1] - (int)puVar3;
  if (uVar4 < uVar2) {
    FUN_0002fdbc(param_1,uVar2 - uVar4);
    puVar3 = (undefined1 *)*param_1;
  }
  else if (uVar2 < uVar4) {
    param_1[1] = (int)(puVar3 + uVar2);
  }
  *puVar3 = (char)iVar5;
  *(char *)(*param_1 + 1) = (char)((uint)iVar5 >> 8);
  *(char *)(*param_1 + 2) = (char)((uint)iVar5 >> 0x10);
  *(char *)(*param_1 + 3) = (char)((uint)iVar5 >> 0x18);
  iVar1 = FUN_0021b3c8(*param_2,*param_1 + 4,iVar5,iVar1);
  pvVar6 = (void *)*param_1;
  uVar4 = iVar1 + 4;
  uVar2 = param_1[1] - (int)pvVar6;
  if (uVar2 < uVar4) {
    FUN_0002fdbc(param_1,uVar4 - uVar2);
    pvVar6 = (void *)*param_1;
    uVar2 = param_1[1] - (int)pvVar6;
  }
  else if (uVar4 < uVar2) {
    param_1[1] = uVar4 + (int)pvVar6;
    uVar2 = uVar4;
  }
  if (param_1[2] - (int)pvVar6 == uVar2) {
    return param_1;
  }
  if (uVar2 == 0) {
    iVar1 = 0;
    __dest = (void *)0x0;
    pvVar7 = pvVar6;
  }
  else {
    __dest = operator_new(uVar2);
    pvVar7 = (void *)*param_1;
    iVar1 = (int)__dest + uVar2;
    if (uVar2 != 0) {
      pvVar6 = memmove(__dest,pvVar6,uVar2);
      param_1[2] = iVar1;
      *param_1 = (int)pvVar6;
      param_1[1] = iVar1;
      goto joined_r0x001fbe9e;
    }
  }
  *param_1 = (int)__dest;
  param_1[1] = iVar1;
  param_1[2] = iVar1;
joined_r0x001fbe9e:
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  return param_1;
}

