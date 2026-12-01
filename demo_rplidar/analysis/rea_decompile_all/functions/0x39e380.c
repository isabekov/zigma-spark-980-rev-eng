// rea decompile_all
// name: FUN_0039e380
// address: 0x39e380
// body: available
// range: 0x39e380-0x39e7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039e380(undefined4 *param_1,byte *param_2,int param_3,int param_4)

{
  char cVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  
  if (*(char *)((int)param_1 + 9) != '\b') {
    return;
  }
  cVar1 = *(char *)(param_1 + 2);
  pbVar3 = (byte *)*param_1;
  if (cVar1 == '\x02') {
    if (param_3 == 0) {
      return;
    }
    if (pbVar3 == (byte *)0x0) goto LAB_0039e78c;
    if (pbVar3 < (byte *)0xb) {
      iVar5 = 0;
      pbVar6 = param_2;
    }
    else {
      iVar5 = 0;
      pbVar8 = param_2 + 0xb;
      pbVar2 = param_2;
      do {
        param_2 = pbVar2 + 0x1e;
        pbVar7 = (byte *)(iVar5 + 0xb);
        iVar5 = iVar5 + 10;
        HintPreloadData(pbVar2 + 0x21);
        HintPreloadData(pbVar2 + 0x22);
        HintPreloadData(pbVar2 + 0x23);
        HintPreloadData(pbVar8);
        pbVar6 = pbVar8 + -1;
        pbVar8[-0xb] = *(byte *)(param_3 +
                                (((int)(uint)pbVar2[1] >> 3) << 5 | ((int)(uint)*pbVar2 >> 3) << 10
                                | (uint)(pbVar2[2] >> 3)));
        pbVar8[-10] = *(byte *)(param_3 +
                               (((int)(uint)pbVar2[3] >> 3) << 10 | ((int)(uint)pbVar2[4] >> 3) << 5
                               | (uint)(pbVar2[5] >> 3)));
        pbVar8[-9] = *(byte *)(param_3 +
                              (((int)(uint)pbVar2[7] >> 3) << 5 | ((int)(uint)pbVar2[6] >> 3) << 10
                              | (uint)(pbVar2[8] >> 3)));
        pbVar8[-8] = *(byte *)(param_3 +
                              (((int)(uint)pbVar2[10] >> 3) << 5 | ((int)(uint)pbVar2[9] >> 3) << 10
                              | (uint)(pbVar2[0xb] >> 3)));
        pbVar8[-7] = *(byte *)(param_3 +
                              (((int)(uint)pbVar2[0xd] >> 3) << 5 |
                               ((int)(uint)pbVar2[0xc] >> 3) << 10 | (uint)(pbVar2[0xe] >> 3)));
        pbVar8[-6] = *(byte *)(param_3 +
                              (((int)(uint)pbVar2[0x10] >> 3) << 5 |
                               ((int)(uint)pbVar2[0xf] >> 3) << 10 | (uint)(pbVar2[0x11] >> 3)));
        pbVar8[-5] = *(byte *)(param_3 +
                              (((int)(uint)pbVar2[0x13] >> 3) << 5 |
                               ((int)(uint)pbVar2[0x12] >> 3) << 10 | (uint)(pbVar2[0x14] >> 3)));
        pbVar8[-4] = *(byte *)(param_3 +
                              (((int)(uint)pbVar2[0x16] >> 3) << 5 |
                               ((int)(uint)pbVar2[0x15] >> 3) << 10 | (uint)(pbVar2[0x17] >> 3)));
        pbVar8[-3] = *(byte *)(param_3 +
                              (((int)(uint)pbVar2[0x19] >> 3) << 5 |
                               ((int)(uint)pbVar2[0x18] >> 3) << 10 | (uint)(pbVar2[0x1a] >> 3)));
        pbVar8[-2] = *(byte *)(param_3 +
                              (((int)(uint)pbVar2[0x1c] >> 3) << 5 |
                               ((int)(uint)pbVar2[0x1b] >> 3) << 10 | (uint)(pbVar2[0x1d] >> 3)));
        pbVar8 = pbVar8 + 10;
        pbVar2 = param_2;
      } while (pbVar7 < pbVar3 + -9);
    }
    pbVar2 = pbVar6;
    do {
      pbVar8 = pbVar2 + 1;
      *pbVar2 = *(byte *)(param_3 +
                         (((int)(uint)*param_2 >> 3) << 10 | ((int)(uint)param_2[1] >> 3) << 5 |
                         (uint)(param_2[2] >> 3)));
      pbVar2 = pbVar8;
      param_2 = param_2 + 3;
    } while (pbVar8 + (iVar5 - (int)pbVar6) < pbVar3);
LAB_0039e56e:
    uVar4 = (uint)*(byte *)((int)param_1 + 9);
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 9);
    if (uVar4 < 8) {
      uVar4 = (int)pbVar3 * uVar4 + 7 >> 3;
      goto LAB_0039e588;
    }
  }
  else {
    if (cVar1 != '\x06') {
      if ((cVar1 != '\x03' || param_4 == 0) || (pbVar3 == (byte *)0x0)) {
        return;
      }
      pbVar6 = param_2;
      do {
        pbVar2 = pbVar6 + 1;
        *pbVar6 = *(byte *)(param_4 + (uint)*pbVar6);
        pbVar6 = pbVar2;
      } while (pbVar2 != pbVar3 + (int)param_2);
      return;
    }
    if (param_3 == 0) {
      return;
    }
    if (pbVar3 != (byte *)0x0) {
      if (pbVar3 < &DAT_00000009) {
        iVar5 = 0;
        pbVar6 = param_2;
      }
      else {
        iVar5 = ((uint)(pbVar3 + -9) & 0xfffffff8) + 8;
        iVar9 = 0;
        pbVar2 = param_2;
        pbVar8 = param_2;
        do {
          param_2 = pbVar2 + 0x20;
          iVar9 = iVar9 + 8;
          HintPreloadData(pbVar2 + 0x2c);
          HintPreloadData(pbVar2 + 0x2d);
          HintPreloadData(pbVar2 + 0x2e);
          HintPreloadData(pbVar8 + 0xb);
          *pbVar8 = *(byte *)(param_3 +
                             (((int)(uint)pbVar2[1] >> 3) << 5 | ((int)(uint)*pbVar2 >> 3) << 10 |
                             (uint)(pbVar2[2] >> 3)));
          pbVar8[1] = *(byte *)(param_3 +
                               (((int)(uint)pbVar2[5] >> 3) << 5 | ((int)(uint)pbVar2[4] >> 3) << 10
                               | (uint)(pbVar2[6] >> 3)));
          pbVar8[2] = *(byte *)(param_3 +
                               (((int)(uint)pbVar2[9] >> 3) << 5 | ((int)(uint)pbVar2[8] >> 3) << 10
                               | (uint)(pbVar2[10] >> 3)));
          pbVar8[3] = *(byte *)(param_3 +
                               (((int)(uint)pbVar2[0xd] >> 3) << 5 |
                                ((int)(uint)pbVar2[0xc] >> 3) << 10 | (uint)(pbVar2[0xe] >> 3)));
          pbVar8[4] = *(byte *)(param_3 +
                               (((int)(uint)pbVar2[0x11] >> 3) << 5 |
                                ((int)(uint)pbVar2[0x10] >> 3) << 10 | (uint)(pbVar2[0x12] >> 3)));
          pbVar8[5] = *(byte *)(param_3 +
                               (((int)(uint)pbVar2[0x15] >> 3) << 5 |
                                ((int)(uint)pbVar2[0x14] >> 3) << 10 | (uint)(pbVar2[0x16] >> 3)));
          pbVar8[6] = *(byte *)(param_3 +
                               (((int)(uint)pbVar2[0x19] >> 3) << 5 |
                                ((int)(uint)pbVar2[0x18] >> 3) << 10 | (uint)(pbVar2[0x1a] >> 3)));
          pbVar8[7] = *(byte *)(param_3 +
                               (((int)(uint)pbVar2[0x1d] >> 3) << 5 |
                                ((int)(uint)pbVar2[0x1c] >> 3) << 10 | (uint)(pbVar2[0x1e] >> 3)));
          pbVar6 = pbVar8 + 8;
          pbVar2 = param_2;
          pbVar8 = pbVar8 + 8;
        } while (iVar9 != iVar5);
      }
      pbVar2 = pbVar6;
      do {
        pbVar8 = pbVar2 + 1;
        *pbVar2 = *(byte *)(param_3 +
                           (((int)(uint)param_2[1] >> 3) << 5 | ((int)(uint)*param_2 >> 3) << 10 |
                           (uint)(param_2[2] >> 3)));
        pbVar2 = pbVar8;
        param_2 = param_2 + 4;
      } while (pbVar8 + (iVar5 - (int)pbVar6) < pbVar3);
      goto LAB_0039e56e;
    }
LAB_0039e78c:
    *(undefined1 *)((int)param_1 + 0xb) = 8;
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    uVar4 = 8;
  }
  uVar4 = (int)pbVar3 * (uVar4 >> 3);
LAB_0039e588:
  param_1[1] = uVar4;
  return;
}

