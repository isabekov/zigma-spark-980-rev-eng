// rea decompile_all
// name: FUN_00393108
// address: 0x393108
// body: available
// range: 0x393108-0x393603 inclusive
// range: 0x393624-0x39383d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x393570 to 0x392960 FUN_00392960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00393108(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint in_fpscr;
  double dVar16;
  double dVar17;
  int local_3c;
  uint local_34;
  uint local_30;
  
  if ((*(int *)(param_1 + 0x2d8) != 0) || (*(int *)(param_1 + 0x2dc) != 0)) {
    FUN_00393b74(param_1,"gamma table being rebuilt");
    FUN_00393030(param_1);
  }
  if (param_2 < 9) {
    if (*(int *)(param_1 + 0x2d4) < 1) {
      uVar13 = 100000;
    }
    else {
      uVar13 = FUN_00392eac(*(undefined4 *)(param_1 + 0x424));
    }
    pcVar2 = (char *)FUN_00394e7c(param_1,0x100);
    *(char **)(param_1 + 0x2d8) = pcVar2;
    iVar3 = FUN_003925cc(uVar13);
    if (iVar3 == 0) {
      uVar7 = 0;
      pcVar6 = pcVar2;
      do {
        HintPreloadData(pcVar2 + uVar7 + 0x22);
        uVar5 = uVar7 + 0x20;
        cVar1 = (char)uVar7;
        pcVar6[1] = cVar1 + '\x01';
        pcVar6[2] = cVar1 + '\x02';
        pcVar6[3] = cVar1 + '\x03';
        pcVar6[4] = cVar1 + '\x04';
        pcVar6[5] = cVar1 + '\x05';
        pcVar6[6] = cVar1 + '\x06';
        pcVar6[7] = cVar1 + '\a';
        pcVar6[8] = cVar1 + '\b';
        pcVar6[9] = cVar1 + '\t';
        pcVar6[10] = cVar1 + '\n';
        pcVar6[0xb] = cVar1 + '\v';
        pcVar6[0xc] = cVar1 + '\f';
        pcVar6[0xd] = cVar1 + '\r';
        pcVar6[0xe] = cVar1 + '\x0e';
        pcVar6[0xf] = cVar1 + '\x0f';
        pcVar6[0x10] = cVar1 + '\x10';
        pcVar6[0x11] = cVar1 + '\x11';
        pcVar6[0x12] = cVar1 + '\x12';
        pcVar6[0x13] = cVar1 + '\x13';
        pcVar6[0x14] = cVar1 + '\x14';
        *pcVar6 = cVar1;
        pcVar6[0x15] = cVar1 + '\x15';
        pcVar6[0x16] = cVar1 + '\x16';
        pcVar6[0x17] = cVar1 + '\x17';
        pcVar6[0x18] = cVar1 + '\x18';
        pcVar6[0x19] = cVar1 + '\x19';
        iVar3 = (uVar7 & 0xff) + 0x1e;
        pcVar6[0x1a] = cVar1 + '\x1a';
        pcVar6[0x1b] = cVar1 + '\x1b';
        pcVar6[0x1c] = cVar1 + '\x1c';
        pcVar6[0x1d] = cVar1 + '\x1d';
        pcVar6[0x1e] = (char)iVar3;
        pcVar6[0x1f] = cVar1 + '\x1f';
        uVar7 = uVar5;
        pcVar6 = pcVar6 + 0x20;
      } while (uVar5 != 0xe0);
      pcVar6 = pcVar2 + 0xe0;
      do {
        pcVar9 = pcVar6 + 1;
        *pcVar6 = (char)pcVar6 - (char)pcVar2;
        pcVar6 = pcVar9;
      } while (pcVar2 + 0x100 != pcVar9);
    }
    else {
      pcVar2 = pcVar2 + -1;
      iVar12 = 0;
      do {
        iVar10 = iVar12 + 1;
        iVar3 = FUN_00392f18(iVar12,uVar13);
        pcVar2 = pcVar2 + 1;
        *pcVar2 = (char)iVar3;
        iVar12 = iVar10;
      } while (iVar10 != 0x100);
    }
    if ((*(uint *)(param_1 + 0x1c4) & 0x600080) == 0) {
      return iVar3;
    }
    uVar13 = FUN_00391ac8(*(undefined4 *)(param_1 + 0x424));
    pcVar2 = (char *)FUN_00394e7c(param_1,0x100);
    *(char **)(param_1 + 0x2e4) = pcVar2;
    iVar3 = FUN_003925cc(uVar13);
    if (iVar3 == 0) {
      iVar3 = 0;
      pcVar6 = pcVar2;
      do {
        cVar1 = (char)iVar3;
        HintPreloadData(pcVar2 + iVar3 + 0x22);
        iVar3 = iVar3 + 0x20;
        pcVar6[1] = cVar1 + '\x01';
        pcVar6[2] = cVar1 + '\x02';
        pcVar6[3] = cVar1 + '\x03';
        pcVar6[4] = cVar1 + '\x04';
        pcVar6[5] = cVar1 + '\x05';
        pcVar6[6] = cVar1 + '\x06';
        pcVar6[7] = cVar1 + '\a';
        pcVar6[8] = cVar1 + '\b';
        pcVar6[9] = cVar1 + '\t';
        pcVar6[10] = cVar1 + '\n';
        pcVar6[0xb] = cVar1 + '\v';
        pcVar6[0xc] = cVar1 + '\f';
        pcVar6[0xd] = cVar1 + '\r';
        pcVar6[0xe] = cVar1 + '\x0e';
        pcVar6[0xf] = cVar1 + '\x0f';
        pcVar6[0x10] = cVar1 + '\x10';
        pcVar6[0x11] = cVar1 + '\x11';
        pcVar6[0x12] = cVar1 + '\x12';
        pcVar6[0x13] = cVar1 + '\x13';
        pcVar6[0x14] = cVar1 + '\x14';
        pcVar6[0x15] = cVar1 + '\x15';
        pcVar6[0x16] = cVar1 + '\x16';
        pcVar6[0x17] = cVar1 + '\x17';
        pcVar6[0x18] = cVar1 + '\x18';
        *pcVar6 = cVar1;
        pcVar6[0x19] = cVar1 + '\x19';
        pcVar6[0x1a] = cVar1 + '\x1a';
        pcVar6[0x1b] = cVar1 + '\x1b';
        pcVar6[0x1c] = cVar1 + '\x1c';
        pcVar6[0x1d] = cVar1 + '\x1d';
        pcVar6[0x1e] = cVar1 + '\x1e';
        pcVar6[0x1f] = cVar1 + '\x1f';
        pcVar6 = pcVar6 + 0x20;
      } while (iVar3 != 0xe0);
      pcVar6 = pcVar2 + 0xe0;
      do {
        pcVar9 = pcVar6 + 1;
        *pcVar6 = (char)pcVar6 - (char)pcVar2;
        pcVar6 = pcVar9;
      } while (pcVar2 + 0x100 != pcVar9);
      iVar3 = *(int *)(param_1 + 0x2d4);
    }
    else {
      pcVar2 = pcVar2 + -1;
      iVar3 = 0;
      do {
        iVar12 = iVar3 + 1;
        cVar1 = FUN_00392f18(iVar3,uVar13);
        pcVar2 = pcVar2 + 1;
        *pcVar2 = cVar1;
        iVar3 = iVar12;
      } while (iVar12 != 0x100);
      iVar3 = *(int *)(param_1 + 0x2d4);
    }
    if (iVar3 < 1) {
      uVar13 = *(undefined4 *)(param_1 + 0x424);
    }
    else {
      uVar13 = FUN_00391ac8();
    }
    pcVar2 = (char *)FUN_00394e7c(param_1,0x100);
    *(char **)(param_1 + 0x2e0) = pcVar2;
    iVar3 = FUN_003925cc(uVar13);
    if (iVar3 != 0) {
      pcVar2 = pcVar2 + -1;
      iVar3 = 0;
      do {
        iVar10 = iVar3 + 1;
        iVar12 = FUN_00392f18(iVar3,uVar13);
        pcVar2 = pcVar2 + 1;
        *pcVar2 = (char)iVar12;
        iVar3 = iVar10;
      } while (iVar10 != 0x100);
      return iVar12;
    }
    uVar7 = 0;
    pcVar6 = pcVar2;
    do {
      HintPreloadData(pcVar2 + uVar7 + 0x22);
      uVar5 = uVar7 + 0x20;
      cVar1 = (char)uVar7;
      pcVar6[1] = cVar1 + '\x01';
      pcVar6[2] = cVar1 + '\x02';
      pcVar6[3] = cVar1 + '\x03';
      pcVar6[4] = cVar1 + '\x04';
      pcVar6[5] = cVar1 + '\x05';
      pcVar6[6] = cVar1 + '\x06';
      pcVar6[7] = cVar1 + '\a';
      pcVar6[8] = cVar1 + '\b';
      pcVar6[9] = cVar1 + '\t';
      pcVar6[10] = cVar1 + '\n';
      pcVar6[0xb] = cVar1 + '\v';
      pcVar6[0xc] = cVar1 + '\f';
      pcVar6[0xd] = cVar1 + '\r';
      pcVar6[0xe] = cVar1 + '\x0e';
      pcVar6[0xf] = cVar1 + '\x0f';
      pcVar6[0x10] = cVar1 + '\x10';
      pcVar6[0x11] = cVar1 + '\x11';
      pcVar6[0x12] = cVar1 + '\x12';
      pcVar6[0x13] = cVar1 + '\x13';
      pcVar6[0x14] = cVar1 + '\x14';
      *pcVar6 = cVar1;
      pcVar6[0x15] = cVar1 + '\x15';
      pcVar6[0x16] = cVar1 + '\x16';
      pcVar6[0x17] = cVar1 + '\x17';
      pcVar6[0x18] = cVar1 + '\x18';
      pcVar6[0x19] = cVar1 + '\x19';
      iVar3 = (uVar7 & 0xff) + 0x1e;
      pcVar6[0x1a] = cVar1 + '\x1a';
      pcVar6[0x1b] = cVar1 + '\x1b';
      pcVar6[0x1c] = cVar1 + '\x1c';
      pcVar6[0x1d] = cVar1 + '\x1d';
      pcVar6[0x1e] = (char)iVar3;
      pcVar6[0x1f] = cVar1 + '\x1f';
      uVar7 = uVar5;
      pcVar6 = pcVar6 + 0x20;
    } while (uVar5 != 0xe0);
    pcVar6 = pcVar2 + 0xe0;
    do {
      pcVar9 = pcVar6 + 1;
      *pcVar6 = (char)pcVar6 - (char)pcVar2;
      pcVar6 = pcVar9;
    } while (pcVar2 + 0x100 != pcVar9);
    return iVar3;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x29f) << 0x1e) < 0) {
    uVar7 = (uint)*(byte *)(param_1 + 0x2f1);
    if ((uint)*(byte *)(param_1 + 0x2f1) < (uint)*(byte *)(param_1 + 0x2f0)) {
      uVar7 = (uint)*(byte *)(param_1 + 0x2f0);
    }
    if (uVar7 < *(byte *)(param_1 + 0x2f2)) {
      uVar7 = (uint)*(byte *)(param_1 + 0x2f2);
    }
    uVar5 = uVar7 - 1;
    if (uVar5 < 0xf) goto LAB_003931ac;
LAB_00393220:
    if ((*(uint *)(param_1 + 0x1c4) & 0x4000400) == 0) {
      *(undefined4 *)(param_1 + 0x2d0) = 0;
      local_34 = 0;
LAB_003934fe:
      if (*(int *)(param_1 + 0x2d4) < 1) {
        uVar13 = 100000;
      }
      else {
        uVar13 = FUN_00392eac(*(undefined4 *)(param_1 + 0x424),*(int *)(param_1 + 0x2d4),uVar5,
                              local_34);
      }
      iVar3 = FUN_00392960(param_1,param_1 + 0x2dc,local_34,uVar13);
      goto LAB_00393528;
    }
    iVar3 = 0x20;
    *(undefined4 *)(param_1 + 0x2d0) = 5;
    uVar7 = 8;
    local_34 = 5;
    uVar5 = 3;
    local_3c = 0x7ff;
    local_30 = 0x800;
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0x2f3);
    uVar5 = uVar7 - 1;
    if (0xe < uVar5) goto LAB_00393220;
LAB_003931ac:
    local_34 = 0x10 - uVar7 & 0xff;
    uVar7 = *(uint *)(param_1 + 0x1c4) & 0x4000400;
    if (4 < local_34 || uVar7 == 0) {
      if (7 < local_34) {
        local_34 = 8;
      }
      *(uint *)(param_1 + 0x2d0) = local_34;
      uVar5 = 0;
      if (uVar7 != 0) goto LAB_003931e2;
      goto LAB_003934fe;
    }
    *(undefined4 *)(param_1 + 0x2d0) = 5;
    local_34 = 5;
LAB_003931e2:
    uVar5 = 8 - local_34;
    uVar7 = 1 << (uVar5 & 0xff);
    iVar3 = 4 << (uVar5 & 0xff);
    local_30 = uVar7 << 8;
    local_3c = (1 << (0x10 - local_34 & 0xff)) + -1;
  }
  if (*(int *)(param_1 + 0x2d4) < 1) {
    uVar13 = 100000;
  }
  else {
    dVar16 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x2d4),(byte)(in_fpscr >> 0x16) & 3);
    dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x424),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar16 = floor(dVar16 * dVar17 * 1e-05 + 0.5);
    if ((2147483647.0 < dVar16) || (dVar16 < -2147483648.0)) {
      uVar13 = 0;
    }
    else {
      uVar13 = (undefined4)(longlong)dVar16;
    }
  }
  iVar12 = FUN_00394e9c(param_1,iVar3);
  *(int *)(param_1 + 0x2dc) = iVar12;
  if (uVar7 < 9) {
    uVar15 = 0;
  }
  else {
    uVar14 = 0;
    uVar15 = (uVar7 - 9 & 0xfffffff8) + 8;
    iVar3 = iVar12 + 0x2c;
    do {
      uVar4 = FUN_00394e7c(param_1,0x200);
      *(undefined4 *)(iVar3 + -0x2c) = uVar4;
      HintPreloadData(iVar3);
      uVar4 = FUN_00394e7c(param_1,0x200);
      *(undefined4 *)(iVar3 + -0x28) = uVar4;
      uVar14 = uVar14 + 8;
      uVar4 = FUN_00394e7c(param_1,0x200);
      *(undefined4 *)(iVar3 + -0x24) = uVar4;
      uVar4 = FUN_00394e7c(param_1,0x200);
      *(undefined4 *)(iVar3 + -0x20) = uVar4;
      uVar4 = FUN_00394e7c(param_1,0x200);
      *(undefined4 *)(iVar3 + -0x1c) = uVar4;
      uVar4 = FUN_00394e7c(param_1,0x200);
      *(undefined4 *)(iVar3 + -0x18) = uVar4;
      uVar4 = FUN_00394e7c(param_1,0x200);
      *(undefined4 *)(iVar3 + -0x14) = uVar4;
      uVar4 = FUN_00394e7c(param_1,0x200);
      *(undefined4 *)(iVar3 + -0x10) = uVar4;
      iVar3 = iVar3 + 0x20;
    } while (uVar14 != uVar15);
  }
  puVar11 = (undefined4 *)(iVar12 + uVar15 * 4);
  do {
    uVar15 = uVar15 + 1;
    uVar4 = FUN_00394e7c(param_1,0x200);
    *puVar11 = uVar4;
    puVar11 = puVar11 + 1;
  } while (uVar15 < uVar7);
  uVar7 = 0;
  iVar10 = 0x80;
  do {
    iVar3 = FUN_00392f90(iVar10,uVar13);
    uVar15 = local_3c * iVar3 + 0x8000;
    iVar3 = uVar15 * -0x7fff7fff;
    uVar15 = uVar15 / 0xffff + 1;
    if (uVar7 < uVar15) {
      do {
        uVar8 = 0xffU >> local_34 & uVar7;
        uVar14 = uVar7 >> (uVar5 & 0xff);
        uVar7 = uVar7 + 1;
        *(short *)(*(int *)(iVar12 + uVar8 * 4) + uVar14 * 2) = (short)iVar10 + -0x80;
      } while (uVar15 != uVar7);
    }
    iVar10 = iVar10 + 0x101;
  } while (iVar10 != 0x1007f);
  if (uVar7 < local_30) {
    iVar3 = 0xffff;
    do {
      uVar14 = 0xff >> local_34 & uVar7;
      uVar15 = uVar7 >> (uVar5 & 0xff);
      uVar7 = uVar7 + 1;
      *(undefined2 *)(*(int *)(iVar12 + uVar14 * 4) + uVar15 * 2) = 0xffff;
    } while (uVar7 != local_30);
  }
LAB_00393528:
  if ((*(uint *)(param_1 + 0x1c4) & 0x600080) == 0) {
    return iVar3;
  }
  uVar13 = FUN_00391ac8(*(undefined4 *)(param_1 + 0x424));
  FUN_00392960(param_1,param_1 + 0x2ec,local_34,uVar13);
  if (*(int *)(param_1 + 0x2d4) < 1) {
    uVar13 = *(undefined4 *)(param_1 + 0x424);
  }
  else {
    uVar13 = FUN_00391ac8();
  }
  iVar3 = FUN_00392960(param_1,param_1 + 0x2e8,local_34,uVar13);
  return iVar3;
}

