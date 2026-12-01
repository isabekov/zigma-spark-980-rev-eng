// rea decompile_all
// name: FUN_000b8124
// address: 0xb8124
// body: available
// range: 0xb8124-0xb8241 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_000b8124(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar4 = (undefined4 *)param_4[1];
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = operator_new(0x14);
    puVar4[4] = param_2[4];
  }
  else {
    iVar3 = puVar4[1];
    param_4[1] = iVar3;
    if (iVar3 == 0) {
      *param_4 = 0;
    }
    else if (puVar4 == *(undefined4 **)(iVar3 + 0xc)) {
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
    puVar4[4] = param_2[4];
  }
  uVar1 = *param_2;
  puVar4[3] = 0;
  iVar3 = param_2[3];
  *puVar4 = uVar1;
  puVar4[1] = param_3;
  puVar4[2] = 0;
  if (iVar3 != 0) {
    uVar1 = FUN_000b8124(param_1,iVar3,puVar4,param_4);
    puVar4[3] = uVar1;
  }
  puVar6 = (undefined4 *)param_2[2];
  if (puVar6 != (undefined4 *)0x0) {
    puVar7 = puVar4;
    do {
      puVar5 = (undefined4 *)param_4[1];
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = operator_new(0x14);
        puVar5[4] = puVar6[4];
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
        puVar5[4] = puVar6[4];
      }
      uVar1 = *puVar6;
      puVar5[3] = 0;
      iVar3 = puVar6[3];
      *puVar5 = uVar1;
      puVar5[2] = 0;
      puVar7[2] = puVar5;
      puVar5[1] = puVar7;
      if (iVar3 != 0) {
        uVar1 = FUN_000b8124(param_1,iVar3,puVar5,param_4);
        puVar5[3] = uVar1;
      }
      puVar6 = (undefined4 *)puVar6[2];
      puVar7 = puVar5;
    } while (puVar6 != (undefined4 *)0x0);
  }
  return puVar4;
}

