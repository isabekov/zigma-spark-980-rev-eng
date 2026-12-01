// rea decompile_all
// name: FUN_002672e8
// address: 0x2672e8
// body: available
// range: 0x266f78-0x266fd9 inclusive
// range: 0x2672e8-0x267301 inclusive
// range: 0x267318-0x26748b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002672e8(int *param_1,uint param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    iVar1 = FUN_002666b0(param_1 + 2,param_2,param_3,param_4);
    if (iVar1 == 0) {
      param_2 = param_2 + 0xd;
      goto LAB_002673ee;
    }
    break;
  case 0xc:
    FUN_00266eb0(param_1,param_4);
    if (*param_4 == 0xc) {
      uVar5 = *(uint *)(*(int *)(*param_1 + 0x30) + param_4[2] * 4);
      puVar4 = (uint *)(*(int *)(*param_1 + 0x30) + param_4[2] * 4);
      if ((uVar5 & 0x3f) == 0x1d) {
        if (*param_3 == 7) {
          FUN_002665e4(param_1,param_3 + 2);
          uVar5 = *(uint *)(*(int *)(*param_1 + 0x30) + param_4[2] * 4);
          puVar4 = (uint *)(*(int *)(*param_1 + 0x30) + param_4[2] * 4);
        }
        *puVar4 = uVar5 & 0x7fffff | param_3[2] << 0x17;
        *param_3 = 0xc;
        param_3[2] = param_4[2];
        return;
      }
    }
    FUN_00266e2c(param_1,param_4);
    param_2 = 0x1d;
LAB_002673ee:
    iVar1 = FUN_00266ebc(param_1,param_4);
    iVar2 = FUN_00266ebc(param_1,param_3);
    FUN_00266600(param_1,*param_3,param_3 + 2,*param_4,param_4 + 2);
    iVar1 = FUN_0026654c(param_1,iVar1 << 0xe | iVar2 << 0x17 | param_2);
    param_3[2] = iVar1;
    iVar1 = *param_1;
    iVar2 = param_1[4];
    *param_3 = 0xc;
    *(undefined4 *)(*(int *)(iVar1 + 0x38) + (iVar2 + 0x3fffffff) * 4) = param_5;
    return;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    if (*param_3 == 4) {
      uVar5 = param_3[2] | 0x100;
    }
    else {
      uVar5 = param_3[2];
    }
    iVar1 = FUN_00266ebc(param_1,param_4);
    FUN_00266600(param_1,*param_3,param_3 + 2,*param_4,param_4 + 2);
    if (param_2 == 0x10) {
      FUN_0026654c(param_1,iVar1 << 0xe | uVar5 << 0x17 | 0x1f);
      iVar1 = FUN_00266900(param_1);
      param_3[2] = iVar1;
    }
    else if ((param_2 < 0x10) || (0x12 < param_2)) {
      FUN_0026654c(param_1,param_2 + 0x12 | 0x40 | uVar5 << 0x17 | iVar1 << 0xe);
      iVar1 = FUN_00266900(param_1);
      param_3[2] = iVar1;
    }
    else {
      FUN_0026654c(param_1,param_2 + 0xf | 0x40 | iVar1 << 0x17 | uVar5 << 0xe);
      iVar1 = FUN_00266900(param_1);
      param_3[2] = iVar1;
    }
    *param_3 = 0xb;
    break;
  case 0x13:
    FUN_00266b58(param_1,param_4);
    FUN_002668bc(param_1,param_4 + 5,param_3[5]);
    iVar1 = param_4[1];
    iVar2 = param_4[2];
    iVar3 = param_4[3];
    *param_3 = *param_4;
    param_3[1] = iVar1;
    param_3[2] = iVar2;
    param_3[3] = iVar3;
    iVar1 = param_4[5];
    param_3[4] = param_4[4];
    param_3[5] = iVar1;
    return;
  case 0x14:
    FUN_00266b58(param_1,param_4);
    FUN_002668bc(param_1,param_4 + 4,param_3[4]);
    iVar1 = param_4[1];
    iVar2 = param_4[2];
    iVar3 = param_4[3];
    *param_3 = *param_4;
    param_3[1] = iVar1;
    param_3[2] = iVar2;
    param_3[3] = iVar3;
    iVar1 = param_4[5];
    param_3[4] = param_4[4];
    param_3[5] = iVar1;
    return;
  }
  return;
}

