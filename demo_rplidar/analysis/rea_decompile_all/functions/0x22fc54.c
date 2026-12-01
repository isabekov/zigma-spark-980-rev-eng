// rea decompile_all
// name: FUN_0022fc54
// address: 0x22fc54
// body: available
// range: 0x22fc54-0x22fd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022fc54(int *param_1)

{
  uint __n;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  bool bVar10;
  string *local_2c [2];
  
  param_1 = (int *)*param_1;
  iVar8 = *param_1;
  iVar5 = iVar8 + 0x57c;
  if (*(int *)(iVar8 + 0x580) != 0) {
    uVar7 = param_1[2];
    pvVar9 = (void *)param_1[1];
    iVar2 = *(int *)(iVar8 + 0x580);
    iVar4 = iVar5;
    do {
      uVar6 = *(uint *)(iVar2 + 0x14);
      __n = uVar6;
      if (uVar7 <= uVar6) {
        __n = uVar7;
      }
      if ((__n == 0) || (iVar1 = memcmp(*(void **)(iVar2 + 0x10),pvVar9,__n), iVar1 == 0)) {
        iVar1 = uVar6 - uVar7;
      }
      if (iVar1 < 0) {
        iVar1 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    bVar10 = iVar5 != iVar4;
    iVar5 = iVar4;
    if ((bVar10) && (iVar2 = std::__cxx11::string::compare((string *)(param_1 + 1)), -1 < iVar2))
    goto LAB_0022fcb8;
  }
  local_2c[0] = (string *)(param_1 + 1);
  iVar4 = FUN_0022fb0c(iVar8 + 0x578,iVar5,local_2c);
LAB_0022fcb8:
  piVar3 = operator_new(0x40);
  iVar5 = param_1[9];
  iVar8 = param_1[10];
  iVar2 = param_1[0xb];
  pvVar9 = *(void **)(iVar4 + 0x34);
  *piVar3 = param_1[8];
  piVar3[1] = iVar5;
  piVar3[2] = iVar8;
  piVar3[3] = iVar2;
  iVar5 = param_1[0xd];
  piVar3[4] = param_1[0xc];
  piVar3[5] = iVar5;
  iVar5 = param_1[0x11];
  iVar8 = param_1[0x12];
  iVar2 = param_1[0x13];
  piVar3[8] = param_1[0x10];
  piVar3[9] = iVar5;
  piVar3[10] = iVar8;
  piVar3[0xb] = iVar2;
  iVar5 = param_1[0x15];
  iVar8 = param_1[0x16];
  iVar2 = param_1[0x17];
  piVar3[0xc] = param_1[0x14];
  piVar3[0xd] = iVar5;
  piVar3[0xe] = iVar8;
  piVar3[0xf] = iVar2;
  *(int **)(iVar4 + 0x34) = piVar3;
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  return;
}

