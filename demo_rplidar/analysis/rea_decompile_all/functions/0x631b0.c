// rea decompile_all
// name: FUN_000631b0
// address: 0x631b0
// body: available
// range: 0x631b0-0x632a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000631b0(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  
  iVar3 = param_2[1];
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[2] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar4);
  }
  *param_1 = pvVar1;
  param_1[2] = uVar4 + (int)pvVar1;
  param_1[1] = pvVar1;
  sVar5 = param_2[1] - *param_2;
  if (sVar5 != 0) {
    pvVar1 = memmove(pvVar1,(void *)*param_2,sVar5);
  }
  iVar2 = param_2[3];
  param_1[1] = (int)pvVar1 + sVar5;
  iVar3 = param_2[4];
  param_1[3] = 0;
  param_1[4] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[5] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar4);
  }
  param_1[3] = pvVar1;
  param_1[5] = uVar4 + (int)pvVar1;
  param_1[4] = pvVar1;
  sVar5 = param_2[4] - param_2[3];
  if (sVar5 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[3],sVar5);
  }
  iVar2 = param_2[6];
  param_1[4] = (int)pvVar1 + sVar5;
  iVar3 = param_2[7];
  param_1[6] = 0;
  param_1[7] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[8] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = operator_new(uVar4);
  }
  param_1[6] = pvVar1;
  param_1[8] = uVar4 + (int)pvVar1;
  param_1[7] = pvVar1;
  sVar5 = param_2[7] - param_2[6];
  if (sVar5 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[6],sVar5);
  }
  iVar2 = param_2[9];
  iVar3 = param_2[10];
  param_1[7] = (int)pvVar1 + sVar5;
  param_1[9] = iVar2;
  param_1[10] = iVar3;
  iVar2 = param_2[0xc];
  iVar6 = param_2[0xf];
  iVar3 = param_2[0x10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = iVar2;
  iVar2 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = iVar2;
  param_1[0xf] = iVar6;
  param_1[0x10] = iVar3;
  return param_1;
}

