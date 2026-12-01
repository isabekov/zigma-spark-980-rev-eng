// rea decompile_all
// name: FUN_002c4808
// address: 0x2c4808
// body: available
// range: 0x2c4808-0x2c4979 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c4808(undefined4 param_1,int param_2,int param_3,int *param_4,undefined4 param_5,
                 int param_6,uint param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar4 = param_8[1];
  iVar2 = 0;
  if (param_7 != 0) {
    iVar2 = 1 << (param_7 - 1 & 0xff);
  }
  iVar1 = *(int *)(param_2 + (param_3 + 0x1fffffff) * 8);
  iVar3 = *param_8;
  iVar6 = *(int *)(param_2 + (param_3 + 0x1fffffff) * 8 + 4);
  FUN_002c1f34(param_4,(param_4[1] - *param_4 >> 2) * -0x33333333 + param_3);
  if (0 < param_3) {
    iVar8 = 0;
    piVar7 = (int *)(param_2 + 4);
    iVar6 = iVar6 + iVar2 + iVar4 >> (param_7 & 0xff);
    iVar1 = iVar3 + iVar1 << (0x10 - param_7 & 0xff);
    do {
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      iVar5 = *param_8 + piVar7[-1] << (0x10 - param_7 & 0xff);
      iVar3 = *piVar7 + iVar2 + iVar4 >> (param_7 & 0xff);
      if (param_6 < 0x10) {
        local_4c = iVar1 + 0x8000 >> 0x10;
        local_44 = iVar5 + 0x8000 >> 0x10;
        local_48 = iVar6;
        local_40 = iVar3;
        FUN_002c2ff8(param_1,&local_4c,&local_44,param_5,param_6);
      }
      else {
        local_48 = iVar6 << 0x10;
        local_40 = iVar3 << 0x10;
        local_4c = iVar1;
        local_44 = iVar5;
        FUN_002c312c(param_1,&local_4c,&local_44,param_5);
      }
      if (iVar3 != iVar6) {
        if (iVar6 < iVar3) {
          local_3c = iVar6;
          local_38 = iVar3;
          local_34 = iVar1;
        }
        if (iVar3 < iVar6) {
          local_3c = iVar3;
          local_38 = iVar6;
          local_34 = iVar5;
        }
        local_30 = __aeabi_idiv(iVar5 - iVar1,iVar3 - iVar6);
        piVar9 = (int *)param_4[1];
        if (piVar9 == (int *)param_4[2]) {
          FUN_002c1fd8(param_4,&local_3c);
        }
        else {
          if (piVar9 != (int *)0x0) {
            *piVar9 = local_3c;
            piVar9[1] = local_38;
            piVar9[2] = local_34;
            piVar9[3] = local_30;
            piVar9[4] = local_2c;
          }
          param_4[1] = (int)(piVar9 + 5);
        }
      }
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 2;
      iVar6 = iVar3;
      iVar1 = iVar5;
    } while (param_3 != iVar8);
  }
  return;
}

