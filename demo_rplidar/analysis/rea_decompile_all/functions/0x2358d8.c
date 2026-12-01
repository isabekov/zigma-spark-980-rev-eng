// rea decompile_all
// name: FUN_002358d8
// address: 0x2358d8
// body: available
// range: 0x2358d8-0x2359e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002358d8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *local_2c [2];
  
  puVar1 = operator_new(0x2c);
  iVar3 = param_2[7];
  uVar7 = param_2[4];
  puVar1[6] = 0;
  puVar1[4] = uVar7;
  puVar1[7] = 0;
  puVar1[8] = puVar1 + 6;
  puVar1[9] = puVar1 + 6;
  puVar1[10] = 0;
  if (iVar3 != 0) {
    local_2c[0] = puVar1 + 5;
    iVar3 = FUN_002357bc();
    puVar1[7] = iVar3;
    iVar5 = iVar3;
    while (*(int *)(iVar5 + 8) != 0) {
      iVar5 = *(int *)(iVar5 + 8);
    }
    puVar1[8] = iVar5;
    while (*(int *)(iVar3 + 0xc) != 0) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    uVar7 = param_2[10];
    puVar1[9] = iVar3;
    puVar1[10] = uVar7;
  }
  iVar3 = param_2[3];
  uVar7 = *param_2;
  puVar1[1] = param_3;
  puVar1[2] = 0;
  *puVar1 = uVar7;
  puVar1[3] = 0;
  if (iVar3 != 0) {
    uVar7 = FUN_002358d8(param_1,iVar3,puVar1,param_4);
    puVar1[3] = uVar7;
  }
  puVar6 = (undefined4 *)param_2[2];
  if (puVar6 != (undefined4 *)0x0) {
    puVar8 = puVar1;
    do {
      puVar2 = operator_new(0x2c);
      uVar7 = puVar6[4];
      puVar4 = puVar2 + 6;
      puVar2[6] = 0;
      puVar2[4] = uVar7;
      puVar2[7] = 0;
      puVar2[8] = puVar4;
      puVar2[9] = puVar4;
      iVar3 = puVar6[7];
      puVar2[10] = 0;
      if (iVar3 != 0) {
        local_2c[0] = puVar2 + 5;
        iVar3 = FUN_002357bc(puVar2 + 5,iVar3,puVar4,local_2c);
        puVar2[7] = iVar3;
        iVar5 = iVar3;
        while (*(int *)(iVar5 + 8) != 0) {
          iVar5 = *(int *)(iVar5 + 8);
        }
        puVar2[8] = iVar5;
        while (*(int *)(iVar3 + 0xc) != 0) {
          iVar3 = *(int *)(iVar3 + 0xc);
        }
        uVar7 = puVar6[10];
        puVar2[9] = iVar3;
        puVar2[10] = uVar7;
      }
      uVar7 = *puVar6;
      puVar2[3] = 0;
      iVar3 = puVar6[3];
      *puVar2 = uVar7;
      puVar2[2] = 0;
      puVar8[2] = puVar2;
      puVar2[1] = puVar8;
      if (iVar3 != 0) {
        uVar7 = FUN_002358d8(param_1,iVar3,puVar2,param_4);
        puVar2[3] = uVar7;
      }
      puVar6 = (undefined4 *)puVar6[2];
      puVar8 = puVar2;
    } while (puVar6 != (undefined4 *)0x0);
  }
  return puVar1;
}

