// rea decompile_all
// name: FUN_0027b2b0
// address: 0x27b2b0
// body: available
// range: 0x27b2b0-0x27b4ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027b2b0(ushort *param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  uint *puVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar11 = *param_7;
  iVar12 = param_7[1];
  if (iVar12 != 0) {
    do {
      if (iVar11 + -3 < 1) {
        iVar6 = 0;
      }
      else {
        if (iVar11 < 0x14) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          puVar8 = param_1;
          iVar9 = param_5 + 0x7c;
          do {
            iVar6 = iVar6 + 0x10;
            uVar2 = *puVar8;
            uVar3 = puVar8[3];
            uVar4 = puVar8[2];
            *(uint *)(iVar9 + -0x78) = (uint)puVar8[1];
            uVar5 = puVar8[5];
            *(uint *)(iVar9 + -0x7c) = (uint)uVar2;
            uVar2 = puVar8[4];
            *(uint *)(iVar9 + -0x70) = (uint)uVar3;
            uVar3 = puVar8[7];
            *(uint *)(iVar9 + -0x74) = (uint)uVar4;
            uVar4 = puVar8[6];
            *(uint *)(iVar9 + -0x68) = (uint)uVar5;
            uVar5 = puVar8[9];
            *(uint *)(iVar9 + -0x6c) = (uint)uVar2;
            uVar2 = puVar8[8];
            *(uint *)(iVar9 + -0x60) = (uint)uVar3;
            uVar3 = puVar8[0xb];
            *(uint *)(iVar9 + -100) = (uint)uVar4;
            uVar4 = puVar8[10];
            *(uint *)(iVar9 + -0x58) = (uint)uVar5;
            uVar5 = puVar8[0xd];
            *(uint *)(iVar9 + -0x5c) = (uint)uVar2;
            uVar2 = puVar8[0xc];
            *(uint *)(iVar9 + -0x50) = (uint)uVar3;
            uVar3 = puVar8[0xf];
            *(uint *)(iVar9 + -0x54) = (uint)uVar4;
            uVar4 = puVar8[0xe];
            HintPreloadData(iVar9);
            HintPreloadData(iVar9 + 0x20);
            *(uint *)(iVar9 + -0x48) = (uint)uVar5;
            *(uint *)(iVar9 + -0x4c) = (uint)uVar2;
            *(uint *)(iVar9 + -0x44) = (uint)uVar4;
            *(uint *)(iVar9 + -0x40) = (uint)uVar3;
            puVar8 = puVar8 + 0x10;
            iVar9 = iVar9 + 0x40;
          } while (iVar6 != (iVar11 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar8 = param_1 + iVar6;
        puVar7 = (uint *)(param_5 + iVar6 * 4);
        do {
          uVar2 = puVar8[1];
          iVar6 = iVar6 + 4;
          uVar3 = puVar8[3];
          uVar4 = puVar8[2];
          *puVar7 = (uint)*puVar8;
          puVar7[1] = (uint)uVar2;
          puVar7[3] = (uint)uVar3;
          puVar7[2] = (uint)uVar4;
          puVar8 = puVar8 + 4;
          puVar7 = puVar7 + 4;
        } while (iVar6 < iVar11 + -3);
        iVar6 = (iVar11 - 4U & 0xfffffffc) + 4;
      }
      if (iVar6 < iVar11) {
        iVar9 = iVar6 + 1;
        if (-0x7ffffff2 < iVar11 && iVar9 < iVar11 + -0xf) {
          puVar8 = param_1 + iVar6 + 0x17;
          iVar10 = param_5 + (iVar6 + 0x17) * 4;
          do {
            iVar9 = iVar6;
            uVar2 = puVar8[-0x15];
            uVar3 = puVar8[-0x14];
            uVar4 = puVar8[-0x17];
            HintPreloadData(puVar8);
            *(uint *)(iVar10 + -0x58) = (uint)puVar8[-0x16];
            uVar5 = puVar8[-0x13];
            *(uint *)(iVar10 + -0x54) = (uint)uVar2;
            uVar2 = puVar8[-0x12];
            *(uint *)(iVar10 + -0x50) = (uint)uVar3;
            uVar3 = puVar8[-0x11];
            *(uint *)(iVar10 + -0x4c) = (uint)uVar5;
            uVar5 = puVar8[-0x10];
            *(uint *)(iVar10 + -0x48) = (uint)uVar2;
            uVar2 = puVar8[-0xf];
            *(uint *)(iVar10 + -0x44) = (uint)uVar3;
            uVar3 = puVar8[-0xe];
            *(uint *)(iVar10 + -0x40) = (uint)uVar5;
            uVar5 = puVar8[-0xd];
            *(uint *)(iVar10 + -0x3c) = (uint)uVar2;
            uVar2 = puVar8[-0xc];
            *(uint *)(iVar10 + -0x38) = (uint)uVar3;
            uVar3 = puVar8[-0xb];
            *(uint *)(iVar10 + -0x34) = (uint)uVar5;
            uVar5 = puVar8[-10];
            *(uint *)(iVar10 + -0x30) = (uint)uVar2;
            uVar2 = puVar8[-9];
            HintPreloadData(iVar10);
            *(uint *)(iVar10 + -0x28) = (uint)uVar5;
            HintPreloadData(iVar10 + 0x20);
            *(uint *)(iVar10 + -0x5c) = (uint)uVar4;
            iVar6 = iVar9 + 0x10;
            *(uint *)(iVar10 + -0x2c) = (uint)uVar3;
            *(uint *)(iVar10 + -0x24) = (uint)uVar2;
            *(uint *)(iVar10 + -0x20) = (uint)puVar8[-8];
            puVar8 = puVar8 + 0x10;
            iVar10 = iVar10 + 0x40;
          } while (iVar9 + 0x11 < iVar11 + -0xf);
          iVar9 = iVar9 + 0x11;
        }
        puVar7 = (uint *)(param_5 + iVar6 * 4);
        puVar8 = param_1 + iVar6;
        do {
          *puVar7 = (uint)*puVar8;
          bVar1 = iVar9 < iVar11;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
          iVar9 = iVar9 + 1;
        } while (bVar1);
      }
      iVar12 = iVar12 + -1;
      param_1 = (ushort *)((int)param_1 + (param_2 & 0xfffffffe));
      param_5 = param_5 + (param_6 & 0xfffffffc);
    } while (iVar12 != 0);
  }
  return;
}

