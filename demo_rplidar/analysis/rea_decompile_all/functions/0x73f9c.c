// rea decompile_all
// name: FUN_00073f9c
// address: 0x73f9c
// body: available
// range: 0x73f9c-0x74189 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00073f9c(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  void *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_00073ba4(&local_50,0);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_00073ba4(param_1 + 3,0);
  if (local_50 != (void *)0x0) {
    uVar5 = param_1[5];
    uVar7 = param_1[6];
    uVar9 = param_1[7];
    puVar14 = (undefined4 *)param_1[8];
    param_1[5] = local_48;
    param_1[6] = local_44;
    param_1[7] = local_40;
    param_1[8] = local_3c;
    uVar13 = param_1[9];
    uVar11 = param_1[10];
    uVar10 = param_1[0xb];
    iVar15 = param_1[0xc];
    param_1[9] = local_38;
    param_1[10] = local_34;
    param_1[0xb] = local_30;
    param_1[0xc] = local_2c;
    uVar3 = param_1[4];
    pvVar2 = (void *)param_1[3];
    param_1[3] = local_50;
    param_1[4] = local_4c;
    local_50 = pvVar2;
    local_4c = uVar3;
    local_48 = uVar5;
    local_44 = uVar7;
    local_40 = uVar9;
    local_3c = puVar14;
    local_38 = uVar13;
    local_34 = uVar11;
    local_30 = uVar10;
    local_2c = iVar15;
  }
  local_70 = local_48;
  local_6c = local_44;
  local_68 = local_40;
  local_64 = local_3c;
  local_60 = local_38;
  local_5c = local_34;
  local_58 = local_30;
  local_54 = local_2c;
  FUN_00073cc0(&local_50,&local_70,&local_60);
  if (local_50 != (void *)0x0) {
    puVar14 = (undefined4 *)(local_2c + 4);
    if (local_3c < puVar14) {
      puVar12 = (undefined4 *)(local_2c + -0x18);
      puVar6 = local_3c + 1;
      bVar17 = puVar6 <= puVar12;
      bVar16 = puVar12 == puVar6;
      if (bVar17 && !bVar16) {
        bVar17 = (undefined4 *)0x1a < puVar14;
        bVar16 = puVar14 == (undefined4 *)0x1b;
      }
      puVar1 = local_3c;
      if (!bVar17 || bVar16) {
        puVar8 = local_3c;
      }
      else {
        do {
          puVar8 = puVar1 + 8;
          HintPreloadData(puVar1 + 0xe);
          operator_delete((void *)*puVar1);
          operator_delete((void *)puVar1[1]);
          operator_delete((void *)puVar1[2]);
          operator_delete((void *)puVar1[3]);
          operator_delete((void *)puVar1[4]);
          operator_delete((void *)puVar1[5]);
          operator_delete((void *)puVar1[6]);
          operator_delete((void *)puVar1[7]);
          puVar6 = puVar1 + 9;
          puVar1 = puVar8;
        } while (puVar6 < puVar12);
      }
      while( true ) {
        puVar12 = puVar6;
        operator_delete((void *)*puVar8);
        if (puVar14 <= puVar12) break;
        puVar6 = puVar12 + 1;
        puVar8 = puVar12;
      }
    }
    operator_delete(local_50);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  std::condition_variable::condition_variable((condition_variable *)(param_1 + 0x14));
  param_1[0x22] = param_1 + 0x24;
  param_1[0x21] = param_2;
  iVar4 = *param_3;
  iVar15 = param_3[1];
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_0005e850(param_1 + 0x22,iVar4,iVar15 + iVar4);
  *(undefined1 *)(param_1 + 0x28) = param_4;
  return param_1;
}

