// rea decompile_all
// name: FUN_0007e668
// address: 0x7e668
// body: available
// range: 0x7e668-0x7e7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0007e668(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar4 = (undefined4 *)param_4[1];
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = operator_new(0x18);
    uVar2 = param_2[5];
    puVar4[4] = param_2[4];
    puVar4[5] = uVar2;
  }
  else {
    iVar1 = puVar4[1];
    param_4[1] = iVar1;
    if (iVar1 == 0) {
      *param_4 = 0;
    }
    else if (puVar4 == *(undefined4 **)(iVar1 + 0xc)) {
      iVar3 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar1 + 0xc) = 0;
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0xc);
        param_4[1] = iVar3;
        if (iVar1 != 0) {
          while( true ) {
            iVar3 = iVar1;
            if (*(int *)(iVar3 + 0xc) == 0) break;
            iVar1 = *(int *)(iVar3 + 0xc);
          }
          param_4[1] = iVar3;
        }
        if (*(int *)(iVar3 + 8) != 0) {
          param_4[1] = *(int *)(iVar3 + 8);
        }
      }
    }
    else {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    uVar2 = param_2[5];
    puVar4[4] = param_2[4];
    puVar4[5] = uVar2;
  }
  uVar2 = *param_2;
  puVar4[3] = 0;
  iVar1 = param_2[3];
  *puVar4 = uVar2;
  puVar4[1] = param_3;
  puVar4[2] = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0007e668(param_1,iVar1,puVar4,param_4);
    puVar4[3] = uVar2;
  }
  puVar7 = (undefined4 *)param_2[2];
  if (puVar7 != (undefined4 *)0x0) {
    puVar8 = puVar4;
    do {
      puVar6 = (undefined4 *)param_4[1];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = operator_new(0x18);
      }
      else {
        iVar1 = puVar6[1];
        param_4[1] = iVar1;
        if (iVar1 == 0) {
          *param_4 = 0;
        }
        else if (puVar6 == *(undefined4 **)(iVar1 + 0xc)) {
          iVar3 = *(int *)(iVar1 + 8);
          *(undefined4 *)(iVar1 + 0xc) = 0;
          if (iVar3 != 0) {
            iVar1 = *(int *)(iVar3 + 0xc);
            param_4[1] = iVar3;
            if (iVar1 != 0) {
              while( true ) {
                iVar3 = iVar1;
                if (*(int *)(iVar3 + 0xc) == 0) break;
                iVar1 = *(int *)(iVar3 + 0xc);
              }
              param_4[1] = iVar3;
            }
            if (*(int *)(iVar3 + 8) != 0) {
              param_4[1] = *(int *)(iVar3 + 8);
            }
          }
        }
        else {
          *(undefined4 *)(iVar1 + 8) = 0;
        }
      }
      uVar2 = puVar7[5];
      uVar5 = *puVar7;
      puVar6[4] = puVar7[4];
      puVar6[5] = uVar2;
      puVar6[3] = 0;
      iVar1 = puVar7[3];
      *puVar6 = uVar5;
      puVar6[2] = 0;
      puVar8[2] = puVar6;
      puVar6[1] = puVar8;
      if (iVar1 != 0) {
        uVar2 = FUN_0007e668(param_1,iVar1,puVar6,param_4);
        puVar6[3] = uVar2;
      }
      puVar7 = (undefined4 *)puVar7[2];
      puVar8 = puVar6;
    } while (puVar7 != (undefined4 *)0x0);
  }
  return puVar4;
}

