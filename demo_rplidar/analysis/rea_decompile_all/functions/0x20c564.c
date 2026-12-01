// rea decompile_all
// name: FUN_0020c564
// address: 0x20c564
// body: available
// range: 0x20c564-0x20c7b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020c564(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,undefined4 *param_5
                 )

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  uint in_fpscr;
  float fVar24;
  float fVar25;
  int local_54;
  
  puVar3 = (undefined4 *)*param_5;
  puVar8 = (undefined4 *)param_5[1];
  if (puVar3 != puVar8) {
    iVar9 = *param_3;
    local_54 = (int)puVar3 + 0x1e;
    while( true ) {
      piVar10 = *(int **)(iVar9 + *(int *)(local_54 + -0x1e) * 0xc);
      piVar11 = *(int **)(iVar9 + *(int *)(local_54 + -0x1e) * 0xc + 4);
      if (piVar10 == piVar11) {
        fVar25 = 0.0;
      }
      else {
        piVar12 = piVar11 + -6;
        piVar4 = piVar10 + 2;
        bVar23 = (int *)0x16 < piVar11;
        bVar22 = piVar11 == (int *)&DAT_00000017;
        if (&DAT_00000017 < piVar11) {
          bVar23 = piVar4 <= piVar12;
          bVar22 = piVar12 == piVar4;
        }
        HintPreloadData(local_54);
        piVar13 = piVar12;
        if (bVar23 && !bVar22) {
          piVar13 = (int *)0x1;
        }
        iVar19 = (int)*(short *)(local_54 + -0x1a);
        if (!bVar23 || bVar22) {
          piVar13 = (int *)0x0;
        }
        iVar15 = (int)*(short *)(local_54 + -0x18);
        iVar16 = *(int *)(param_2 + 0x34);
        iVar21 = *(int *)(param_2 + 0x38);
        iVar20 = *(int *)(param_2 + 0x3c);
        iVar18 = *(int *)(param_2 + 0x28);
        if (!bVar23 || bVar22) {
          piVar1 = piVar10;
        }
        else {
          piVar13 = (int *)0x0;
          do {
            piVar1 = piVar4 + 6;
            HintPreloadData(piVar4 + 0x1d);
            piVar5 = piVar4 + 8;
            piVar13 = (int *)((int)piVar13 +
                             (uint)*(byte *)(iVar20 * ((piVar4[5] + iVar15) - iVar21) + iVar18 +
                                            ((piVar4[4] + iVar19) - iVar16)) +
                             (uint)*(byte *)(iVar20 * ((piVar4[3] + iVar15) - iVar21) + iVar18 +
                                            ((piVar4[2] + iVar19) - iVar16)) +
                             (uint)*(byte *)(iVar20 * ((piVar4[1] + iVar15) - iVar21) + iVar18 +
                                            ((iVar19 + *piVar4) - iVar16)) +
                             (uint)*(byte *)(iVar20 * ((iVar15 + piVar4[-1]) - iVar21) + iVar18 +
                                            ((iVar19 + piVar4[-2]) - iVar16)));
            piVar4 = piVar5;
          } while (piVar5 < piVar12);
        }
        do {
          piVar4 = piVar1 + 2;
          piVar13 = (int *)((int)piVar13 +
                           (uint)*(byte *)(iVar20 * ((piVar1[1] + iVar15) - iVar21) + iVar18 +
                                          ((*piVar1 + iVar19) - iVar16)));
          piVar1 = piVar4;
        } while (piVar11 != piVar4);
        fVar25 = (float)VectorSignedToFloat(piVar13,(byte)(in_fpscr >> 0x16) & 3);
      }
      fVar24 = (float)VectorUnsignedToFloat
                                ((int)piVar11 - (int)piVar10 >> 3,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(local_54 + -0x16) =
           *(float *)(param_2 + 0x10) +
           (fVar25 / fVar24) * ((*(float *)(param_2 + 0x14) - *(float *)(param_2 + 0x10)) / 255.0);
      if (puVar8 == (undefined4 *)(local_54 + -0x12)) break;
      local_54 = local_54 + 0xc;
    }
    FUN_0020bdb0(puVar3,puVar8,(0x1f - LZCOUNT(((int)puVar8 - (int)puVar3 >> 2) * -0x55555555)) * 2,
                 0);
    if ((int)puVar8 - (int)puVar3 < 0xcc) {
      FUN_0020bb38(puVar3,puVar8,0);
    }
    else {
      puVar17 = puVar3 + 0x30;
      FUN_0020bb38(puVar3,puVar17,0);
      if (puVar8 != puVar17) {
        puVar3 = puVar3 + 0x3f;
        do {
          iVar9 = puVar3[-0xf];
          uVar2 = puVar3[-0xf];
          uVar6 = puVar3[-0xe];
          uVar7 = puVar3[-0xd];
          fVar25 = (float)puVar17[2];
          HintPreloadData(puVar3);
          puVar14 = puVar17;
          while( true ) {
            if ((fVar25 <= (float)puVar14[-1]) &&
               (iVar9 <= (int)puVar14[-3] || fVar25 != (float)puVar14[-1])) break;
            *puVar14 = puVar14[-3];
            puVar14[1] = puVar14[-2];
            puVar14[2] = puVar14[-1];
            puVar14 = puVar14 + -3;
          }
          puVar17 = puVar17 + 3;
          puVar3 = puVar3 + 3;
          *puVar14 = uVar2;
          puVar14[1] = uVar6;
          puVar14[2] = uVar7;
        } while (puVar8 != puVar17);
      }
    }
  }
  return;
}

