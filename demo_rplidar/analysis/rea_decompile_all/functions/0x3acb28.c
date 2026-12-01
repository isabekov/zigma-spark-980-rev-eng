// rea decompile_all
// name: FUN_003acb28
// address: 0x3acb28
// body: available
// range: 0x3acb28-0x3acc6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003acb28(int *param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  void *__s;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  
  if (((param_1 == (int *)0x0) || (iVar12 = param_1[7], param_2 == 0 || iVar12 == 0)) ||
     (iVar7 = *(int *)(iVar12 + 0x18), iVar7 == 2)) {
    return 0xfffffffe;
  }
  if (iVar7 == 1) {
    if (*(int *)(iVar12 + 4) != 0x2a) {
      return 0xfffffffe;
    }
    if (*(int *)(iVar12 + 0x74) != 0) {
      return 0xfffffffe;
    }
    iVar5 = FUN_003aaf64(param_1[0xc]);
    uVar8 = *(uint *)(iVar12 + 0x2c);
    param_1[0xc] = iVar5;
    *(undefined4 *)(iVar12 + 0x18) = 0;
    if (uVar8 <= param_3) goto LAB_003acc3c;
  }
  else {
    if (*(int *)(iVar12 + 0x74) != 0) {
      return 0xfffffffe;
    }
    uVar8 = *(uint *)(iVar12 + 0x2c);
    *(undefined4 *)(iVar12 + 0x18) = 0;
    if (uVar8 <= param_3) {
      if (iVar7 == 0) {
        __s = *(void **)(iVar12 + 0x44);
        iVar5 = *(int *)(iVar12 + 0x4c) + 0x7fffffff;
        *(undefined2 *)((int)__s + iVar5 * 2) = 0;
        memset(__s,0,iVar5 * 2);
        uVar8 = *(uint *)(iVar12 + 0x2c);
        *(undefined4 *)(iVar12 + 0x6c) = 0;
        *(undefined4 *)(iVar12 + 0x5c) = 0;
        *(undefined4 *)(iVar12 + 0x16b4) = 0;
      }
LAB_003acc3c:
      param_2 = param_2 + (param_3 - uVar8);
      goto LAB_003acb66;
    }
  }
  uVar8 = param_3;
LAB_003acb66:
  iVar5 = param_1[1];
  param_1[1] = uVar8;
  iVar9 = *param_1;
  *param_1 = param_2;
  FUN_003abb74(iVar12);
  uVar8 = *(uint *)(iVar12 + 0x74);
  while (2 < uVar8) {
    uVar2 = *(uint *)(iVar12 + 0x6c);
    uVar10 = *(uint *)(iVar12 + 0x48);
    uVar14 = *(uint *)(iVar12 + 0x58);
    uVar13 = *(uint *)(iVar12 + 0x54);
    pbVar11 = (byte *)(*(int *)(iVar12 + 0x38) + uVar2 + 1);
    iVar16 = *(int *)(iVar12 + 0x40);
    uVar15 = *(uint *)(iVar12 + 0x34);
    iVar6 = *(int *)(iVar12 + 0x44);
    uVar3 = uVar2;
    uVar4 = uVar2 + 1;
    while( true ) {
      pbVar11 = pbVar11 + 1;
      uVar10 = (uVar10 << (uVar14 & 0xff) ^ (uint)*pbVar11) & uVar13;
      uVar1 = *(undefined2 *)(iVar6 + uVar10 * 2);
      *(uint *)(iVar12 + 0x48) = uVar10;
      *(undefined2 *)(iVar16 + (uVar3 & uVar15) * 2) = uVar1;
      *(short *)(iVar6 + uVar10 * 2) = (short)uVar3;
      if (uVar4 == (uVar2 - 2) + uVar8) break;
      uVar3 = uVar4;
      uVar4 = uVar4 + 1;
    }
    *(uint *)(iVar12 + 0x6c) = uVar4;
    *(undefined4 *)(iVar12 + 0x74) = 2;
    FUN_003abb74(iVar12);
    uVar8 = *(uint *)(iVar12 + 0x74);
  }
  *(uint *)(iVar12 + 0x16b4) = uVar8;
  *(undefined4 *)(iVar12 + 0x74) = 0;
  iVar6 = uVar8 + *(int *)(iVar12 + 0x6c);
  *(int *)(iVar12 + 0x6c) = iVar6;
  *(int *)(iVar12 + 0x5c) = iVar6;
  *(undefined4 *)(iVar12 + 0x78) = 2;
  *(undefined4 *)(iVar12 + 0x60) = 2;
  *(undefined4 *)(iVar12 + 0x68) = 0;
  *param_1 = iVar9;
  param_1[1] = iVar5;
  *(int *)(iVar12 + 0x18) = iVar7;
  return 0;
}

