// rea decompile_all
// name: FUN_003c8c80
// address: 0x3c8c80
// body: available
// range: 0x3c8c80-0x3c8d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003c8c80(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  
  *(char *)(param_1 + 2) = '\0';
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar4 = *(uint **)(param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 0x1c);
  param_1[1] = 0;
  *(char *)(param_1 + 9) = '\0';
  *param_1 = (int)(param_1 + 2);
  if ((1 < (uint)((iVar1 - (int)puVar4 >> 2) * -0x45d1745d)) &&
     (puVar8 = (uint *)(iVar1 + -0x2c), puVar4 != puVar8)) {
    while( true ) {
      puVar5 = puVar4;
      puVar4 = puVar5 + 0xb;
      std::__cxx11::string::_M_append((char *)param_1,*puVar5);
      FUN_003c83d4(param_1);
      if (puVar8 == puVar4) break;
      uVar6 = param_1[1];
      if ((((uVar6 != 0) && (piVar3 = (int *)*param_1, *(char *)((int)piVar3 + (uVar6 - 1)) != '/'))
          && (puVar5[0xc] != 0)) && (*(char *)*puVar4 != '/')) {
        uVar7 = uVar6 + 1;
        if (param_1 + 2 == piVar3) {
          uVar2 = 0xf;
        }
        else {
          uVar2 = param_1[2];
        }
        if (uVar2 < uVar7) {
          std::__cxx11::string::_M_mutate((uint)param_1,uVar6,(char *)0x0,0);
          piVar3 = (int *)*param_1;
        }
        *(char *)((int)piVar3 + uVar6) = '/';
        param_1[1] = uVar7;
        *(undefined1 *)(*param_1 + uVar7) = 0;
      }
    }
  }
  return param_1;
}

