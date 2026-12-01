// rea decompile_all
// name: FUN_003c87d8
// address: 0x3c87d8
// body: available
// range: 0x3c87d8-0x3c88cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c87d8(int param_1,undefined4 *param_2,undefined1 *param_3,int *param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  uint local_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint *local_40;
  int local_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == *(int **)(param_1 + 8)) {
    FUN_003c8550();
    return;
  }
  puVar2 = (uint *)*param_2;
  if (puVar2 == param_2 + 2) {
    local_50 = *puVar2;
    uStack_4c = puVar2[1];
    uStack_48 = puVar2[2];
    uStack_44 = puVar2[3];
    iVar3 = param_2[1];
    *(undefined1 *)(param_2 + 2) = 0;
    param_2[1] = 0;
    puVar2 = &local_50;
    if (piVar1 == (int *)0x0) goto LAB_003c886e;
    uVar4 = *param_3;
    iVar5 = *param_4;
LAB_003c88c2:
    local_40 = &local_38;
    local_38 = local_50;
    uStack_34 = uStack_4c;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
  }
  else {
    local_50 = param_2[2];
    iVar3 = param_2[1];
    *param_2 = param_2 + 2;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    if (piVar1 == (int *)0x0) goto LAB_003c886e;
    uVar4 = *param_3;
    iVar5 = *param_4;
    if (puVar2 == &local_50) goto LAB_003c88c2;
    local_40 = puVar2;
    local_38 = local_50;
  }
  local_50 = local_38 & 0xffffff00;
  *piVar1 = (int)(piVar1 + 2);
  puVar2 = &local_50;
  local_3c = iVar3;
  FUN_003c7d54(piVar1,local_40,iVar3 + (int)local_40,local_40,&local_50,0);
  *(undefined1 *)(piVar1 + 9) = uVar4;
  piVar1[6] = 0;
  piVar1[7] = 0;
  piVar1[8] = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  piVar1[10] = iVar5;
LAB_003c886e:
  if (puVar2 != &local_50) {
    operator_delete(puVar2);
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x2c;
  return;
}

