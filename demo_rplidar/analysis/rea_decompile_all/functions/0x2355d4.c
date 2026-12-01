// rea decompile_all
// name: FUN_002355d4
// address: 0x2355d4
// body: available
// range: 0x2355d4-0x2356f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002355d4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_24;
  
  puVar2 = operator_new(0x30);
  iVar5 = param_2[8];
  uVar1 = *(undefined1 *)(param_2 + 5);
  uVar3 = param_2[4];
  puVar2[7] = 0;
  *(undefined1 *)(puVar2 + 5) = uVar1;
  puVar2[4] = uVar3;
  puVar2[8] = 0;
  puVar2[9] = puVar2 + 7;
  puVar2[10] = puVar2 + 7;
  puVar2[0xb] = 0;
  if (iVar5 != 0) {
    local_24 = puVar2 + 6;
    iVar5 = FUN_00235468();
    puVar2[8] = iVar5;
    iVar7 = iVar5;
    while (*(int *)(iVar7 + 8) != 0) {
      iVar7 = *(int *)(iVar7 + 8);
    }
    puVar2[9] = iVar7;
    while (*(int *)(iVar5 + 0xc) != 0) {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    uVar3 = param_2[0xb];
    puVar2[10] = iVar5;
    puVar2[0xb] = uVar3;
  }
  iVar5 = param_2[3];
  uVar3 = *param_2;
  puVar2[1] = param_3;
  puVar2[2] = 0;
  *puVar2 = uVar3;
  puVar2[3] = 0;
  if (iVar5 != 0) {
    uVar3 = FUN_002355d4(param_1,iVar5,puVar2,param_4);
    puVar2[3] = uVar3;
  }
  puVar8 = (undefined4 *)param_2[2];
  if (puVar8 != (undefined4 *)0x0) {
    puVar9 = puVar2;
    do {
      puVar4 = operator_new(0x30);
      uVar3 = puVar8[4];
      puVar6 = puVar4 + 7;
      uVar1 = *(undefined1 *)(puVar8 + 5);
      puVar4[7] = 0;
      puVar4[4] = uVar3;
      *(undefined1 *)(puVar4 + 5) = uVar1;
      puVar4[8] = 0;
      puVar4[9] = puVar6;
      puVar4[10] = puVar6;
      iVar5 = puVar8[8];
      puVar4[0xb] = 0;
      if (iVar5 != 0) {
        local_24 = puVar4 + 6;
        iVar5 = FUN_00235468(puVar4 + 6,iVar5,puVar6,&local_24);
        puVar4[8] = iVar5;
        iVar7 = iVar5;
        while (*(int *)(iVar7 + 8) != 0) {
          iVar7 = *(int *)(iVar7 + 8);
        }
        puVar4[9] = iVar7;
        while (*(int *)(iVar5 + 0xc) != 0) {
          iVar5 = *(int *)(iVar5 + 0xc);
        }
        uVar3 = puVar8[0xb];
        puVar4[10] = iVar5;
        puVar4[0xb] = uVar3;
      }
      uVar3 = *puVar8;
      puVar4[3] = 0;
      iVar5 = puVar8[3];
      *puVar4 = uVar3;
      puVar4[2] = 0;
      puVar9[2] = puVar4;
      puVar4[1] = puVar9;
      if (iVar5 != 0) {
        uVar3 = FUN_002355d4(param_1,iVar5,puVar4,param_4);
        puVar4[3] = uVar3;
      }
      puVar8 = (undefined4 *)puVar8[2];
      puVar9 = puVar4;
    } while (puVar8 != (undefined4 *)0x0);
  }
  return puVar2;
}

