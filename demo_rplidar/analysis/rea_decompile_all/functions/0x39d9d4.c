// rea decompile_all
// name: FUN_0039d9d4
// address: 0x39d9d4
// body: available
// range: 0x39d9d4-0x39da0b inclusive
// range: 0x39da14-0x39da47 inclusive
// range: 0x39da64-0x39dd3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039d9d4(uint *param_1,byte *param_2,int param_3)

{
  undefined2 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  bVar9 = *(byte *)((int)param_1 + 9);
  iVar8 = *(int *)(param_3 + 0x2d8);
  iVar5 = *(int *)(param_3 + 0x2dc);
  uVar7 = *param_1;
  uVar4 = *(uint *)(param_3 + 0x2d0);
  if (bVar9 < 9) {
    if (iVar8 == 0) {
      return;
    }
    switch((char)param_1[2]) {
    case '\0':
      if (bVar9 != 2) goto switchD_0039da08_caseD_0;
      if (uVar7 == 0) {
        return;
      }
      uVar10 = 0;
      pbVar2 = param_2;
      do {
        uVar6 = (uint)*pbVar2;
        uVar10 = uVar10 + 4;
        uVar12 = uVar6 & 0x30;
        uVar11 = uVar6 & 0xc0;
        uVar13 = uVar6 & 3;
        uVar6 = uVar6 & 0xc;
        *pbVar2 = *(byte *)(iVar8 + ((int)uVar11 >> 4 | uVar11 >> 2 | uVar11 | (uint)(*pbVar2 >> 6))
                           ) & 0xc0 |
                  *(byte *)(iVar8 + (uVar13 << 4 | uVar13 << 6 | uVar13 | uVar13 << 2)) >> 6 |
                  *(byte *)(iVar8 + ((int)uVar12 >> 2 | uVar12 << 2 | uVar12 | uVar12 >> 4)) >> 2 &
                  0x30 | *(byte *)(iVar8 + (uVar6 << 2 | uVar6 << 4 | uVar6 | uVar6 >> 2)) >> 4 &
                         0xc;
        pbVar2 = pbVar2 + 1;
      } while (uVar10 < uVar7);
      bVar9 = *(byte *)((int)param_1 + 9);
      if (bVar9 == 4) goto LAB_0039dc70;
      break;
    default:
      goto switchD_0039da08_caseD_1;
    case '\x02':
      if (bVar9 == 8) {
        if (uVar7 == 0) {
          return;
        }
        pbVar2 = param_2 + 3;
        do {
          pbVar3 = pbVar2 + 3;
          pbVar2[-3] = *(byte *)(iVar8 + (uint)pbVar2[-3]);
          pbVar2[-2] = *(byte *)(iVar8 + (uint)pbVar2[-2]);
          pbVar2[-1] = *(byte *)(iVar8 + (uint)pbVar2[-1]);
          pbVar2 = pbVar3;
        } while (param_2 + (uVar7 + 1) * 3 != pbVar3);
        return;
      }
      goto switchD_0039da08_caseD_2;
    case '\x04':
      if (bVar9 == 8) {
        if (uVar7 == 0) {
          return;
        }
        uVar4 = 0;
        do {
          param_2[uVar4 * 2] = *(byte *)(iVar8 + (uint)param_2[uVar4 * 2]);
          uVar4 = uVar4 + 1;
        } while (uVar7 != uVar4);
        return;
      }
      goto switchD_0039da08_caseD_4;
    case '\x06':
      if (bVar9 == 8) {
        if (uVar7 == 0) {
          return;
        }
        uVar4 = 0;
        do {
          uVar4 = uVar4 + 1;
          *param_2 = *(byte *)(iVar8 + (uint)*param_2);
          param_2[1] = *(byte *)(iVar8 + (uint)param_2[1]);
          param_2[2] = *(byte *)(iVar8 + (uint)param_2[2]);
          param_2 = param_2 + 4;
        } while (uVar7 != uVar4);
        return;
      }
      goto switchD_0039da08_caseD_6;
    }
  }
  else {
    if (iVar5 == 0 || bVar9 != 0x10) {
      return;
    }
    switch((char)param_1[2]) {
    case '\0':
switchD_0039da08_caseD_0:
      if (bVar9 == 4) {
        if (uVar7 == 0) {
          return;
        }
LAB_0039dc70:
        uVar4 = 0;
        do {
          bVar9 = *param_2;
          uVar4 = uVar4 + 2;
          uVar10 = bVar9 & 0xf;
          *param_2 = *(byte *)(iVar8 + (bVar9 & 0xf0 | (uint)(bVar9 >> 4))) & 0xf0 |
                     *(byte *)(iVar8 + (uVar10 | uVar10 << 4)) >> 4;
          param_2 = param_2 + 1;
        } while (uVar4 < uVar7);
        return;
      }
      break;
    default:
      goto switchD_0039da08_caseD_1;
    case '\x02':
switchD_0039da08_caseD_2:
      uVar10 = 0;
      if (uVar7 == 0) {
        return;
      }
      do {
        uVar10 = uVar10 + 1;
        uVar1 = *(undefined2 *)
                 (*(int *)(iVar5 + ((int)(uint)param_2[1] >> (uVar4 & 0xff)) * 4) +
                 (uint)*param_2 * 2);
        param_2[1] = (byte)uVar1;
        *param_2 = (byte)((ushort)uVar1 >> 8);
        uVar1 = *(undefined2 *)
                 (*(int *)(iVar5 + ((int)(uint)param_2[3] >> (uVar4 & 0xff)) * 4) +
                 (uint)param_2[2] * 2);
        param_2[3] = (byte)uVar1;
        param_2[2] = (byte)((ushort)uVar1 >> 8);
        uVar1 = *(undefined2 *)
                 (*(int *)(iVar5 + ((int)(uint)param_2[5] >> (uVar4 & 0xff)) * 4) +
                 (uint)param_2[4] * 2);
        param_2[5] = (byte)uVar1;
        param_2[4] = (byte)((ushort)uVar1 >> 8);
        param_2 = param_2 + 6;
      } while (uVar7 != uVar10);
      return;
    case '\x04':
switchD_0039da08_caseD_4:
      uVar10 = 0;
      if (uVar7 == 0) {
        return;
      }
      do {
        uVar10 = uVar10 + 1;
        uVar1 = *(undefined2 *)
                 (*(int *)(iVar5 + ((int)(uint)param_2[1] >> (uVar4 & 0xff)) * 4) +
                 (uint)*param_2 * 2);
        param_2[1] = (byte)uVar1;
        *param_2 = (byte)((ushort)uVar1 >> 8);
        param_2 = param_2 + 4;
      } while (uVar7 != uVar10);
      return;
    case '\x06':
switchD_0039da08_caseD_6:
      uVar10 = 0;
      if (uVar7 != 0) {
        do {
          uVar10 = uVar10 + 1;
          uVar1 = *(undefined2 *)
                   (*(int *)(iVar5 + ((int)(uint)param_2[1] >> (uVar4 & 0xff)) * 4) +
                   (uint)*param_2 * 2);
          param_2[1] = (byte)uVar1;
          *param_2 = (byte)((ushort)uVar1 >> 8);
          uVar1 = *(undefined2 *)
                   (*(int *)(iVar5 + ((int)(uint)param_2[3] >> (uVar4 & 0xff)) * 4) +
                   (uint)param_2[2] * 2);
          param_2[3] = (byte)uVar1;
          param_2[2] = (byte)((ushort)uVar1 >> 8);
          uVar1 = *(undefined2 *)
                   (*(int *)(iVar5 + ((int)(uint)param_2[5] >> (uVar4 & 0xff)) * 4) +
                   (uint)param_2[4] * 2);
          param_2[5] = (byte)uVar1;
          param_2[4] = (byte)((ushort)uVar1 >> 8);
          param_2 = param_2 + 8;
        } while (uVar7 != uVar10);
      }
      goto switchD_0039da08_caseD_1;
    }
  }
  if (bVar9 == 8) {
    if (uVar7 != 0) {
      pbVar2 = param_2;
      do {
        pbVar3 = pbVar2 + 1;
        *pbVar2 = *(byte *)(iVar8 + (uint)*pbVar2);
        pbVar2 = pbVar3;
      } while (pbVar3 != param_2 + uVar7);
    }
  }
  else if ((bVar9 == 0x10) && (uVar7 != 0)) {
    uVar10 = 0;
    do {
      uVar10 = uVar10 + 1;
      uVar1 = *(undefined2 *)
               (*(int *)(iVar5 + ((int)(uint)param_2[1] >> (uVar4 & 0xff)) * 4) + (uint)*param_2 * 2
               );
      param_2[1] = (byte)uVar1;
      *param_2 = (byte)((ushort)uVar1 >> 8);
      param_2 = param_2 + 2;
    } while (uVar7 != uVar10);
  }
switchD_0039da08_caseD_1:
  return;
}

