// rea decompile_all
// name: FUN_003ae790
// address: 0x3ae790
// body: available
// range: 0x3ae4f4-0x3ae559 inclusive
// range: 0x3ae5a8-0x3ae743 inclusive
// range: 0x3ae790-0x3ae797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003ae658) */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_003ae790(char *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 *__ptr;
  size_t sVar3;
  char *param0;
  __off_t _Var4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  __ptr = malloc(0x8c);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar8 = (uint)*param_2;
  bVar2 = false;
  __ptr[6] = 0;
  __ptr[0x14] = 0;
  __ptr[3] = 0;
  __ptr[0x10] = 0;
  __ptr[10] = 0;
  __ptr[7] = 0x2000;
  __ptr[0xf] = 0xffffffff;
  if (uVar8 == 0) goto switchD_003ae556_caseD_2b;
  bVar9 = false;
LAB_003ae542:
  if ((uVar8 - 0x30 & 0xff) < 10) {
    __ptr[0xf] = uVar8 - 0x30;
    goto switchD_003ae556_caseD_2c;
  }
  switch(uVar8) {
  case 0x2b:
    goto switchD_003ae556_caseD_2b;
  default:
    goto switchD_003ae556_caseD_2c;
  case 0x46:
    bVar1 = param_2[1];
    __ptr[0x10] = 4;
    break;
  case 0x52:
    __ptr[0x10] = 3;
    goto switchD_003ae556_caseD_2c;
  case 0x54:
    bVar1 = param_2[1];
    __ptr[10] = 1;
    break;
  case 0x61:
    bVar1 = param_2[1];
    __ptr[3] = 1;
    break;
  case 0x65:
    bVar1 = param_2[1];
    bVar9 = true;
    break;
  case 0x66:
    bVar1 = param_2[1];
    __ptr[0x10] = 1;
    break;
  case 0x68:
    bVar1 = param_2[1];
    __ptr[0x10] = 2;
    break;
  case 0x72:
    bVar1 = param_2[1];
    __ptr[3] = 0x1c4f;
    break;
  case 0x77:
    bVar1 = param_2[1];
    __ptr[3] = 0x79b1;
    break;
  case 0x78:
    bVar1 = param_2[1];
    bVar2 = true;
  }
joined_r0x003ae6c2:
  uVar8 = (uint)bVar1;
  param_2 = param_2 + 1;
  if (uVar8 == 0) goto LAB_003ae5e0;
  goto LAB_003ae542;
switchD_003ae556_caseD_2c:
  bVar1 = param_2[1];
  goto joined_r0x003ae6c2;
LAB_003ae5e0:
  if (__ptr[3] == 0) {
switchD_003ae556_caseD_2b:
    free(__ptr);
    return (undefined4 *)0x0;
  }
  if (__ptr[3] == 0x1c4f) {
    if (__ptr[10] != 0) goto switchD_003ae556_caseD_2b;
    __ptr[10] = 1;
  }
  sVar3 = strlen(param_1);
  param0 = malloc(sVar3 + 1);
  __ptr[5] = param0;
  if (param0 == (char *)0x0) goto switchD_003ae556_caseD_2b;
  snprintf(param0,sVar3 + 1,"%s",param_1);
  iVar7 = __ptr[3];
  uVar8 = 0;
  if (bVar9) {
    uVar8 = 0x80000;
  }
  if (iVar7 != 0x1c4f) {
    uVar5 = 0x241;
    uVar6 = 0x441;
    if (bVar2) {
      uVar5 = 0x2c1;
      uVar6 = 0x4c1;
    }
    if (iVar7 == 0x79b1) {
      uVar6 = uVar5;
    }
    uVar8 = uVar8 | uVar6;
  }
  iVar7 = open(param_1,uVar8,0x1b6,iVar7,param_4);
  __ptr[4] = iVar7;
  if (iVar7 == -1) {
    free((void *)__ptr[5]);
    goto switchD_003ae556_caseD_2b;
  }
  if (__ptr[3] == 1) {
    __ptr[3] = 0x79b1;
  }
  else if (__ptr[3] == 0x1c4f) {
    _Var4 = lseek(iVar7,0,1);
    __ptr[0xc] = _Var4;
    if (_Var4 == -1) {
      __ptr[0xc] = 0;
    }
    *__ptr = 0;
    if (__ptr[3] == 0x1c4f) {
      __ptr[0xd] = 0;
      __ptr[0xe] = 0;
      __ptr[0xb] = 0;
    }
    goto LAB_003ae676;
  }
  *__ptr = 0;
LAB_003ae676:
  __ptr[0x12] = 0;
  FUN_003ae464(__ptr,0,0);
  __ptr[2] = 0;
  __ptr[0x16] = 0;
  return __ptr;
}

