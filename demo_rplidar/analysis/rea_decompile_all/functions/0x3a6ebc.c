// rea decompile_all
// name: FUN_003a6ebc
// address: 0x3a6ebc
// body: available
// range: 0x3a6ebc-0x3a707f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a6ebc(int *param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  uint local_40 [4];
  uint local_30 [5];
  
  uVar2 = (uint)*(byte *)(param_1 + 2);
  if (uVar2 != 3) {
    uVar6 = (uint)*(byte *)((int)param_1 + 9);
    if ((int)(uVar2 << 0x1e) < 0) {
      local_30[1] = (uint)param_3[1];
      iVar8 = 3;
      local_30[2] = (uint)param_3[2];
      iVar11 = 3;
      bVar5 = *param_3;
      iVar12 = 4;
      local_40[1] = uVar6 - local_30[1];
      local_40[2] = uVar6 - local_30[2];
    }
    else {
      bVar5 = param_3[3];
      iVar8 = 1;
      iVar11 = 1;
      iVar12 = 2;
    }
    local_30[0] = (uint)bVar5;
    local_40[0] = uVar6 - local_30[0];
    if ((int)(uVar2 << 0x1d) < 0) {
      bVar5 = param_3[4];
      local_30[iVar11] = (uint)bVar5;
      local_40[iVar11] = uVar6 - bVar5;
      iVar8 = iVar12;
    }
    if (uVar6 < 8) {
      iVar8 = param_1[1];
      if (uVar6 == 2 && param_3[3] == 1) {
        uVar2 = 0x55;
      }
      else if (uVar6 == 4 && param_3[3] == 3) {
        uVar2 = 0x11;
      }
      else {
        uVar2 = 0xff;
      }
      if (iVar8 != 0) {
        pbVar9 = param_2;
        do {
          if ((int)-local_30[0] < (int)local_40[0]) {
            uVar6 = -local_40[0];
            uVar7 = 0;
            uVar3 = local_40[0];
            do {
              uVar1 = uVar6 & 0xff;
              uVar6 = uVar6 + local_30[0];
              uVar1 = *pbVar9 >> uVar1 & uVar2;
              if (0 < (int)uVar3) {
                uVar1 = (uint)*pbVar9 << (uVar3 & 0xff);
              }
              uVar7 = uVar7 | uVar1;
              uVar3 = uVar3 - local_30[0];
            } while ((int)-local_30[0] < (int)uVar3);
            bVar5 = (byte)uVar7;
          }
          else {
            bVar5 = 0;
          }
          pbVar10 = pbVar9 + 1;
          *pbVar9 = bVar5;
          pbVar9 = pbVar10;
        } while (param_2 + iVar8 != pbVar10);
      }
    }
    else {
      iVar11 = *param_1 * iVar8;
      if (uVar6 == 8) {
        if (iVar11 != 0) {
          pbVar9 = param_2;
          do {
            __aeabi_uidivmod((int)pbVar9 - (int)param_2,iVar8);
            uVar6 = local_30[extraout_r1_00];
            uVar2 = local_40[extraout_r1_00];
            if ((int)-uVar6 < (int)uVar2) {
              uVar3 = -uVar2;
              uVar7 = 0;
              do {
                uVar1 = (uint)(*pbVar9 >> (uVar3 & 0xff));
                if (0 < (int)uVar2) {
                  uVar1 = (uint)*pbVar9 << (uVar2 & 0xff);
                }
                uVar7 = uVar1 | uVar7;
                uVar2 = uVar2 - uVar6;
                uVar3 = uVar3 + uVar6;
              } while ((int)-uVar6 < (int)uVar2);
              bVar5 = (byte)uVar7;
            }
            else {
              bVar5 = 0;
            }
            pbVar10 = pbVar9 + 1;
            *pbVar9 = bVar5;
            pbVar9 = pbVar10;
          } while (pbVar10 != param_2 + iVar11);
        }
      }
      else if (iVar11 != 0) {
        iVar12 = 0;
        do {
          __aeabi_uidivmod(iVar12,iVar8);
          uVar6 = local_30[extraout_r1];
          uVar2 = local_40[extraout_r1];
          if ((int)-uVar6 < (int)uVar2) {
            uVar3 = -uVar2;
            uVar7 = 0;
            do {
              uVar1 = (uint)(ushort)(CONCAT11(*param_2,param_2[1]) >> (uVar3 & 0xff));
              if (0 < (int)uVar2) {
                uVar1 = (uint)CONCAT11(*param_2,param_2[1]) << (uVar2 & 0xff);
              }
              uVar7 = uVar1 | uVar7;
              uVar2 = uVar2 - uVar6;
              uVar3 = uVar3 + uVar6;
            } while ((int)-uVar6 < (int)uVar2);
            bVar5 = (byte)(uVar7 >> 8);
            bVar4 = (byte)uVar7;
          }
          else {
            bVar4 = 0;
            bVar5 = 0;
          }
          iVar12 = iVar12 + 1;
          *param_2 = bVar5;
          param_2[1] = bVar4;
          param_2 = param_2 + 2;
        } while (iVar11 != iVar12);
      }
    }
  }
  return;
}

