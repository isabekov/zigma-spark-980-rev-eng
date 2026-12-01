// rea decompile_all
// name: FUN_0039b4e8
// address: 0x39b4e8
// body: available
// range: 0x39b4e8-0x39b561 inclusive
// range: 0x39b572-0x39b685 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039b4e8(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  uint local_28 [5];
  
  uVar10 = (uint)*(byte *)(param_1 + 8);
  if (uVar10 == 3) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 9);
  uVar7 = (uint)bVar1;
  if ((int)(uVar10 << 0x1e) < 0) {
    uVar11 = 4;
    uVar9 = 3;
    bVar2 = *param_3;
    local_28[1] = uVar7 - param_3[1];
    local_28[2] = uVar7 - param_3[2];
  }
  else {
    bVar2 = param_3[3];
    uVar11 = 2;
    uVar9 = 1;
  }
  local_28[0] = uVar7 - bVar2;
  if ((int)(uVar10 << 0x1d) < 0) {
    local_28[uVar9] = uVar7 - param_3[4];
    uVar9 = uVar11;
  }
  bVar12 = uVar7 == local_28[0];
  uVar10 = uVar7 - local_28[0];
  if ((int)uVar7 > (int)local_28[0]) {
    bVar12 = local_28[0] == 0;
    uVar10 = local_28[0];
  }
  if (bVar12 || (int)uVar10 < 0 != ((int)uVar7 <= (int)local_28[0] && SBORROW4(uVar7,local_28[0])))
  {
    bVar12 = false;
    local_28[0] = 0;
    if (uVar9 == 1) {
      return;
    }
    bVar13 = uVar7 == local_28[1];
    uVar10 = uVar7 - local_28[1];
    if ((int)uVar7 > (int)local_28[1]) {
      bVar13 = local_28[1] == 0;
      uVar10 = local_28[1];
    }
    if (bVar13 || (int)uVar10 < 0 != ((int)uVar7 <= (int)local_28[1] && SBORROW4(uVar7,local_28[1]))
       ) goto LAB_0039b5b0;
LAB_0039b534:
    if (uVar9 < 3) goto LAB_0039b558;
    bVar12 = true;
    bVar13 = uVar7 == local_28[2];
    uVar10 = uVar7 - local_28[2];
    if ((int)uVar7 > (int)local_28[2]) {
      bVar13 = local_28[2] == 0;
      uVar10 = local_28[2];
    }
    if (bVar13 || (int)uVar10 < 0 != ((int)uVar7 <= (int)local_28[2] && SBORROW4(uVar7,local_28[2]))
       ) goto LAB_0039b5c4;
LAB_0039b546:
    if (uVar9 != 4) goto LAB_0039b558;
    bVar12 = true;
LAB_0039b54e:
    bVar13 = uVar7 == local_28[3];
    uVar10 = uVar7 - local_28[3];
    if ((int)uVar7 > (int)local_28[3]) {
      bVar13 = local_28[3] == 0;
      uVar10 = local_28[3];
    }
    if (!bVar13 &&
        (int)uVar10 < 0 == ((int)uVar7 <= (int)local_28[3] && SBORROW4(uVar7,local_28[3])))
    goto LAB_0039b558;
    local_28[3] = 0;
  }
  else {
    if (uVar9 == 1) goto LAB_0039b558;
    bVar12 = true;
    bVar13 = uVar7 == local_28[1];
    uVar10 = uVar7 - local_28[1];
    if ((int)uVar7 > (int)local_28[1]) {
      bVar13 = local_28[1] == 0;
      uVar10 = local_28[1];
    }
    if (!bVar13 &&
        (int)uVar10 < 0 == ((int)uVar7 <= (int)local_28[1] && SBORROW4(uVar7,local_28[1])))
    goto LAB_0039b534;
LAB_0039b5b0:
    local_28[1] = 0;
    if (2 < uVar9) {
      bVar13 = uVar7 == local_28[2];
      uVar10 = uVar7 - local_28[2];
      if ((int)uVar7 > (int)local_28[2]) {
        bVar13 = local_28[2] == 0;
        uVar10 = local_28[2];
      }
      if (!bVar13 &&
          (int)uVar10 < 0 == ((int)uVar7 <= (int)local_28[2] && SBORROW4(uVar7,local_28[2])))
      goto LAB_0039b546;
LAB_0039b5c4:
      local_28[2] = 0;
      if (uVar9 != 4) goto joined_r0x0039b5d0;
      goto LAB_0039b54e;
    }
  }
joined_r0x0039b5d0:
  if (!bVar12) {
    return;
  }
LAB_0039b558:
  switch(bVar1) {
  case 2:
    iVar5 = *(int *)(param_1 + 4);
    pbVar4 = param_2;
    if (param_2 < param_2 + iVar5) {
      do {
        pbVar8 = pbVar4 + 1;
        *pbVar4 = *pbVar4 >> 1 & 0x55;
        pbVar4 = pbVar8;
      } while (param_2 + iVar5 != pbVar8);
    }
    break;
  case 4:
    iVar5 = *(int *)(param_1 + 4);
    iVar6 = 0xf >> (local_28[0] & 0xff);
    pbVar4 = param_2;
    if (param_2 < param_2 + iVar5) {
      do {
        pbVar8 = pbVar4 + 1;
        *pbVar4 = (byte)((int)(uint)*pbVar4 >> (local_28[0] & 0xff)) &
                  ((byte)iVar6 | (byte)(iVar6 << 4));
        pbVar4 = pbVar8;
      } while (param_2 + iVar5 != pbVar8);
    }
    break;
  case 8:
    iVar5 = *(int *)(param_1 + 4);
    if (param_2 < param_2 + iVar5) {
      pbVar4 = param_2;
      iVar6 = 0;
      do {
        iVar3 = iVar6 + 1;
        if ((int)uVar9 <= iVar3) {
          iVar3 = 0;
        }
        pbVar8 = pbVar4 + 1;
        *pbVar4 = (byte)((int)(uint)*pbVar4 >> (local_28[iVar6] & 0xff));
        pbVar4 = pbVar8;
        iVar6 = iVar3;
      } while (param_2 + iVar5 != pbVar8);
    }
    break;
  case 0x10:
    iVar5 = *(int *)(param_1 + 4);
    if (param_2 < param_2 + iVar5) {
      iVar6 = 0;
      pbVar4 = param_2 + 2;
      do {
        iVar3 = iVar6 + 1;
        pbVar8 = pbVar4 + 2;
        if ((int)uVar9 <= iVar3) {
          iVar3 = 0;
        }
        iVar6 = (int)(uint)CONCAT11(pbVar4[-2],pbVar4[-1]) >> (local_28[iVar6] & 0xff);
        pbVar4[-1] = (byte)iVar6;
        pbVar4[-2] = (byte)((uint)iVar6 >> 8);
        iVar6 = iVar3;
        pbVar4 = pbVar8;
      } while (param_2 + ((uint)(param_2 + iVar5 + (1 - (int)(param_2 + 2))) & 0xfffffffe) + 4 !=
               pbVar8);
    }
  }
  return;
}

