// rea decompile_all
// name: FUN_003a4a38
// address: 0x3a4a38
// body: available
// range: 0x3a4a38-0x3a4c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003a4a38(int param_1,uint param_2,undefined4 param_3,undefined2 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined2 *puVar15;
  int iVar16;
  uint uVar17;
  
  puVar6 = param_4;
  if (0 < (int)param_2) {
    iVar1 = FUN_00394e7c();
    *(int *)(param_1 + 0x35c) = iVar1;
    uVar12 = 0;
    while( true ) {
      *(undefined1 *)(iVar1 + uVar12) = 0xff;
      uVar13 = uVar12 + 1;
      if (param_2 == uVar13) break;
      iVar1 = *(int *)(param_1 + 0x35c);
      uVar12 = uVar13;
    }
    uVar2 = FUN_00394e7c(param_1,uVar13 * 2,0xff,iVar1,param_4);
    *(undefined4 *)(param_1 + 0x360) = uVar2;
    puVar6 = param_4;
    puVar3 = (undefined2 *)FUN_00394e7c(param_1,uVar13 * 2);
    puVar15 = *(undefined2 **)(param_1 + 0x360);
    *(undefined2 **)(param_1 + 0x364) = puVar3;
    if (uVar13 < 0x10 || puVar15 < puVar3 + 2 && puVar3 < puVar15 + 2) {
      iVar1 = 0;
      if (0x10 < (int)uVar13) {
        iVar1 = 0;
        puVar7 = puVar15 + 0x19;
        puVar11 = puVar3 + 0x19;
        do {
          iVar1 = iVar1 + 0x10;
          HintPreloadData(puVar7);
          puVar7[-0x19] = 0x100;
          HintPreloadData(puVar11);
          puVar11[-0x19] = 0x100;
          puVar7[-0x18] = 0x100;
          puVar11[-0x18] = 0x100;
          puVar7[-0x17] = 0x100;
          puVar11[-0x17] = 0x100;
          puVar7[-0x16] = 0x100;
          puVar11[-0x16] = 0x100;
          puVar7[-0x15] = 0x100;
          puVar11[-0x15] = 0x100;
          puVar7[-0x14] = 0x100;
          puVar11[-0x14] = 0x100;
          puVar7[-0x13] = 0x100;
          puVar11[-0x13] = 0x100;
          puVar7[-0x12] = 0x100;
          puVar11[-0x12] = 0x100;
          puVar7[-0x11] = 0x100;
          puVar11[-0x11] = 0x100;
          puVar7[-0x10] = 0x100;
          puVar11[-0x10] = 0x100;
          puVar7[-0xf] = 0x100;
          puVar11[-0xf] = 0x100;
          puVar7[-0xe] = 0x100;
          puVar11[-0xe] = 0x100;
          puVar7[-0xd] = 0x100;
          puVar11[-0xd] = 0x100;
          puVar7[-0xc] = 0x100;
          puVar11[-0xc] = 0x100;
          puVar7[-0xb] = 0x100;
          puVar11[-0xb] = 0x100;
          puVar7[-10] = 0x100;
          puVar11[-10] = 0x100;
          puVar7 = puVar7 + 0x10;
          puVar11 = puVar11 + 0x10;
        } while (iVar1 != (uVar12 - 0x10 & 0xfffffff0) + 0x10);
      }
      puVar3 = puVar3 + iVar1;
      puVar15 = puVar15 + iVar1;
      do {
        iVar1 = iVar1 + 1;
        param_4 = puVar15 + 1;
        *puVar15 = 0x100;
        *puVar3 = 0x100;
        puVar3 = puVar3 + 1;
        puVar15 = param_4;
      } while (iVar1 < (int)uVar13);
    }
    else {
      iVar8 = (int)puVar15 << 0x1e;
      iVar1 = iVar8 >> 0x1f;
      if (iVar8 < 0) {
        *puVar15 = 0x100;
        *puVar3 = 0x100;
      }
      uVar12 = (uVar13 + iVar1) - 2 >> 1;
      puVar5 = (undefined4 *)(puVar15 + -iVar1);
      puVar10 = (undefined4 *)(puVar3 + -iVar1);
      iVar16 = (uVar12 + 1) * 2;
      if (uVar12 - 8 < 0xfffffff6 || uVar12 == 0xfffffffe) {
        uVar17 = (uVar12 - 8 & 0xfffffff8) + 8;
        uVar14 = 0;
        puVar9 = puVar10;
        puVar4 = puVar5;
        do {
          puVar5 = puVar4 + 8;
          uVar14 = uVar14 + 8;
          HintPreloadData(puVar4 + 0x1d);
          *puVar4 = 0x1000100;
          *puVar9 = 0x1000100;
          puVar4[1] = 0x1000100;
          puVar10 = puVar9 + 8;
          puVar9[1] = 0x1000100;
          puVar4[2] = 0x1000100;
          puVar9[2] = 0x1000100;
          puVar4[3] = 0x1000100;
          puVar9[3] = 0x1000100;
          puVar4[4] = 0x1000100;
          puVar9[4] = 0x1000100;
          puVar4[5] = 0x1000100;
          puVar9[5] = 0x1000100;
          puVar4[6] = 0x1000100;
          puVar9[6] = 0x1000100;
          puVar4[7] = 0x1000100;
          puVar9[7] = 0x1000100;
          puVar9 = puVar10;
          puVar4 = puVar5;
        } while (uVar14 != uVar17);
      }
      else {
        uVar17 = 0;
      }
      param_4 = (undefined2 *)0x1000100;
      do {
        uVar17 = uVar17 + 1;
        *puVar5 = 0x1000100;
        *puVar10 = 0x1000100;
        puVar5 = puVar5 + 1;
        puVar10 = puVar10 + 1;
      } while (uVar17 < uVar12 + 1);
      iVar8 = (uint)(iVar8 < 0) + iVar16;
      if (uVar13 + iVar1 != iVar16) {
        param_4 = (undefined2 *)0x100;
        puVar15[iVar8] = 0x100;
        puVar3[iVar8] = 0x100;
      }
    }
    *(char *)(param_1 + 0x359) = (char)uVar13;
  }
  puVar3 = *(undefined2 **)(param_1 + 0x368);
  if (puVar3 == (undefined2 *)0x0) {
    uVar2 = FUN_00394e7c(param_1,10,0,param_4,puVar6);
    *(undefined4 *)(param_1 + 0x368) = uVar2;
    puVar6 = (undefined2 *)FUN_00394e7c(param_1,10);
    puVar3 = *(undefined2 **)(param_1 + 0x368);
    *(undefined2 **)(param_1 + 0x36c) = puVar6;
  }
  else {
    puVar6 = *(undefined2 **)(param_1 + 0x36c);
  }
  *puVar3 = 8;
  *puVar6 = 8;
  puVar3[1] = 8;
  puVar6[1] = 8;
  puVar3[2] = 8;
  puVar6[2] = 8;
  puVar3[3] = 8;
  puVar6[3] = 8;
  puVar3[4] = 8;
  puVar6[4] = 8;
  *(undefined1 *)(param_1 + 0x358) = 2;
  return 1;
}

