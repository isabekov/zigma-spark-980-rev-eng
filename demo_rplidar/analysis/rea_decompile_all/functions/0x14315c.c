// rea decompile_all
// name: FUN_0014315c
// address: 0x14315c
// body: available
// range: 0x14315c-0x143363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0014315c(undefined4 *param_1,int *param_2,int *param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = param_2[1];
  iVar2 = *param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[3] = 0;
  *param_1 = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar4);
  }
  param_1[1] = pvVar1;
  param_1[3] = uVar4 + (int)pvVar1;
  param_1[2] = pvVar1;
  sVar5 = param_2[1] - *param_2;
  if (sVar5 != 0) {
    pvVar1 = memmove(pvVar1,(void *)*param_2,sVar5);
  }
  param_1[2] = (int)pvVar1 + sVar5;
  iVar2 = param_2[3];
  iVar3 = param_2[4];
  param_1[4] = 0;
  param_1[5] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[6] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar4);
  }
  param_1[4] = pvVar1;
  param_1[6] = uVar4 + (int)pvVar1;
  param_1[5] = pvVar1;
  sVar5 = param_2[4] - param_2[3];
  if (sVar5 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[3],sVar5);
  }
  param_1[5] = (int)pvVar1 + sVar5;
  iVar2 = param_2[6];
  iVar3 = param_2[7];
  param_1[7] = 0;
  param_1[8] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[9] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar4);
  }
  param_1[7] = pvVar1;
  param_1[9] = uVar4 + (int)pvVar1;
  param_1[8] = pvVar1;
  sVar5 = param_2[7] - param_2[6];
  if (sVar5 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[6],sVar5);
  }
  iVar2 = param_2[9];
  iVar3 = param_2[10];
  param_1[8] = (int)pvVar1 + sVar5;
  param_1[10] = iVar2;
  param_1[0xb] = iVar3;
  iVar2 = param_2[0xc];
  pvVar1 = (void *)param_3[1];
  param_1[0xc] = param_2[0xb];
  param_1[0xd] = iVar2;
  iVar6 = *param_3;
  iVar2 = param_2[0xe];
  iVar7 = param_2[0xf];
  iVar3 = param_2[0x10];
  param_1[0xe] = param_2[0xd];
  param_1[0xf] = iVar2;
  param_1[0x10] = iVar7;
  param_1[0x11] = iVar3;
  uVar4 = (int)pvVar1 - iVar6;
  param_1[0x12] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)0x0;
  }
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (uVar4 != 0) {
    pvVar1 = operator_new(uVar4);
  }
  param_1[0x12] = pvVar1;
  param_1[0x14] = uVar4 + (int)pvVar1;
  param_1[0x13] = pvVar1;
  sVar5 = param_3[1] - *param_3;
  if (sVar5 != 0) {
    pvVar1 = memmove(pvVar1,(void *)*param_3,sVar5);
  }
  param_1[0x13] = (int)pvVar1 + sVar5;
  iVar2 = param_3[3];
  iVar3 = param_3[4];
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[0x17] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar4);
  }
  param_1[0x15] = pvVar1;
  param_1[0x17] = uVar4 + (int)pvVar1;
  param_1[0x16] = pvVar1;
  sVar5 = param_3[4] - param_3[3];
  if (sVar5 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_3[3],sVar5);
  }
  param_1[0x16] = (int)pvVar1 + sVar5;
  iVar2 = param_3[6];
  iVar3 = param_3[7];
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[0x1a] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar4);
  }
  param_1[0x18] = pvVar1;
  param_1[0x1a] = uVar4 + (int)pvVar1;
  param_1[0x19] = pvVar1;
  sVar5 = param_3[7] - param_3[6];
  if (sVar5 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_3[6],sVar5);
  }
  iVar2 = param_3[9];
  iVar3 = param_3[10];
  param_1[0x19] = (int)pvVar1 + sVar5;
  param_1[0x1b] = iVar2;
  param_1[0x1c] = iVar3;
  iVar2 = param_3[0xc];
  iVar6 = param_3[0xf];
  iVar3 = param_3[0x10];
  param_1[0x1d] = param_3[0xb];
  param_1[0x1e] = iVar2;
  iVar2 = param_3[0xe];
  param_1[0x1f] = param_3[0xd];
  param_1[0x20] = iVar2;
  param_1[0x21] = iVar6;
  param_1[0x22] = iVar3;
  FUN_00142fa0(param_1);
  return param_1;
}

