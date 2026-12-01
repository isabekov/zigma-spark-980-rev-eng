// rea decompile_all
// name: FUN_00184068
// address: 0x184068
// body: available
// range: 0x184068-0x1841b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00184068(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar5 = (undefined4 *)param_4[1];
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = operator_new(0x1c);
    uVar1 = param_2[5];
    uVar4 = param_2[6];
    puVar5[4] = param_2[4];
    puVar5[5] = uVar1;
    puVar5[6] = uVar4;
  }
  else {
    iVar3 = puVar5[1];
    param_4[1] = iVar3;
    if (iVar3 == 0) {
      *param_4 = 0;
    }
    else if (puVar5 == *(undefined4 **)(iVar3 + 0xc)) {
      iVar2 = *(int *)(iVar3 + 8);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar2 + 0xc);
        param_4[1] = iVar2;
        if (iVar3 != 0) {
          while( true ) {
            iVar2 = iVar3;
            if (*(int *)(iVar2 + 0xc) == 0) break;
            iVar3 = *(int *)(iVar2 + 0xc);
          }
          param_4[1] = iVar2;
        }
        if (*(int *)(iVar2 + 8) != 0) {
          param_4[1] = *(int *)(iVar2 + 8);
        }
      }
    }
    else {
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    uVar1 = param_2[5];
    uVar4 = param_2[6];
    puVar5[4] = param_2[4];
    puVar5[5] = uVar1;
    puVar5[6] = uVar4;
  }
  uVar1 = *param_2;
  puVar5[3] = 0;
  iVar3 = param_2[3];
  *puVar5 = uVar1;
  puVar5[1] = param_3;
  puVar5[2] = 0;
  if (iVar3 != 0) {
    uVar1 = FUN_00184068(param_1,iVar3,puVar5,param_4);
    puVar5[3] = uVar1;
  }
  puVar7 = (undefined4 *)param_2[2];
  if (puVar7 != (undefined4 *)0x0) {
    puVar8 = puVar5;
    do {
      puVar6 = (undefined4 *)param_4[1];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = operator_new(0x1c);
        uVar1 = puVar7[5];
        uVar4 = puVar7[6];
        puVar6[4] = puVar7[4];
        puVar6[5] = uVar1;
        puVar6[6] = uVar4;
      }
      else {
        iVar3 = puVar6[1];
        param_4[1] = iVar3;
        if (iVar3 == 0) {
          *param_4 = 0;
        }
        else if (puVar6 == *(undefined4 **)(iVar3 + 0xc)) {
          iVar2 = *(int *)(iVar3 + 8);
          *(undefined4 *)(iVar3 + 0xc) = 0;
          if (iVar2 != 0) {
            iVar3 = *(int *)(iVar2 + 0xc);
            param_4[1] = iVar2;
            if (iVar3 != 0) {
              while( true ) {
                iVar2 = iVar3;
                if (*(int *)(iVar2 + 0xc) == 0) break;
                iVar3 = *(int *)(iVar2 + 0xc);
              }
              param_4[1] = iVar2;
            }
            if (*(int *)(iVar2 + 8) != 0) {
              param_4[1] = *(int *)(iVar2 + 8);
            }
          }
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 0;
        }
        uVar1 = puVar7[5];
        uVar4 = puVar7[6];
        puVar6[4] = puVar7[4];
        puVar6[5] = uVar1;
        puVar6[6] = uVar4;
      }
      uVar1 = *puVar7;
      puVar6[3] = 0;
      iVar3 = puVar7[3];
      *puVar6 = uVar1;
      puVar6[2] = 0;
      puVar8[2] = puVar6;
      puVar6[1] = puVar8;
      if (iVar3 != 0) {
        uVar1 = FUN_00184068(param_1,iVar3,puVar6,param_4);
        puVar6[3] = uVar1;
      }
      puVar7 = (undefined4 *)puVar7[2];
      puVar8 = puVar6;
    } while (puVar7 != (undefined4 *)0x0);
  }
  return puVar5;
}

