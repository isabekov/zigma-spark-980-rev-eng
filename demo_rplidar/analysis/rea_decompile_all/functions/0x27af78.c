// rea decompile_all
// name: FUN_0027af78
// address: 0x27af78
// body: available
// range: 0x27af78-0x27b10d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027af78(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
                 uint param_6,int *param_7)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  byte *pbVar5;
  byte *pbVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar6 = *param_7;
  iVar7 = param_7[1];
  if (iVar7 != 0) {
    do {
      if (iVar6 + -3 < 1) {
        iVar8 = 0;
      }
      else {
        if (iVar6 < 0xc) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          pbVar5 = param_1;
          puVar3 = param_5;
          do {
            iVar8 = iVar8 + 8;
            bVar1 = *pbVar5;
            HintPreloadData(puVar3 + 0x23);
            puVar3[1] = (uint)pbVar5[1];
            *puVar3 = (uint)bVar1;
            bVar1 = pbVar5[2];
            puVar3[3] = (uint)pbVar5[3];
            puVar3[2] = (uint)bVar1;
            bVar1 = pbVar5[4];
            puVar3[5] = (uint)pbVar5[5];
            puVar3[4] = (uint)bVar1;
            bVar1 = pbVar5[6];
            puVar3[7] = (uint)pbVar5[7];
            puVar3[6] = (uint)bVar1;
            pbVar5 = pbVar5 + 8;
            puVar3 = puVar3 + 8;
          } while (iVar8 != (iVar6 - 0xcU & 0xfffffff8) + 8);
        }
        puVar3 = param_5 + iVar8;
        pbVar5 = param_1 + iVar8;
        do {
          iVar8 = iVar8 + 4;
          bVar1 = *pbVar5;
          puVar3[1] = (uint)pbVar5[1];
          *puVar3 = (uint)bVar1;
          bVar1 = pbVar5[2];
          puVar3[3] = (uint)pbVar5[3];
          puVar3[2] = (uint)bVar1;
          puVar3 = puVar3 + 4;
          pbVar5 = pbVar5 + 4;
        } while (iVar8 < iVar6 + -3);
        iVar8 = (iVar6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar8 < iVar6) {
        if (-0x7ffffffa < iVar6 && iVar8 + 1 < iVar6 + -7) {
          puVar3 = param_5 + iVar8 + 0x19;
          pbVar5 = param_1 + iVar8;
          do {
            iVar2 = iVar8 + 9;
            HintPreloadData(puVar3);
            iVar8 = iVar8 + 8;
            puVar3[-0x19] = (uint)*pbVar5;
            puVar3[-0x18] = (uint)pbVar5[1];
            puVar3[-0x17] = (uint)pbVar5[2];
            puVar3[-0x16] = (uint)pbVar5[3];
            puVar3[-0x15] = (uint)pbVar5[4];
            puVar3[-0x14] = (uint)pbVar5[5];
            puVar3[-0x13] = (uint)pbVar5[6];
            puVar3[-0x12] = (uint)pbVar5[7];
            puVar3 = puVar3 + 8;
            pbVar5 = pbVar5 + 8;
          } while (iVar2 < iVar6 + -7);
        }
        pbVar5 = param_1 + iVar8;
        puVar3 = param_5 + iVar8;
        do {
          pbVar4 = pbVar5 + 1;
          *puVar3 = (uint)*pbVar5;
          pbVar5 = pbVar4;
          puVar3 = puVar3 + 1;
        } while ((int)pbVar4 - (int)param_1 < iVar6);
      }
      iVar7 = iVar7 + -1;
      param_5 = (uint *)((int)param_5 + (param_6 & 0xfffffffc));
      param_1 = param_1 + param_2;
    } while (iVar7 != 0);
  }
  return;
}

