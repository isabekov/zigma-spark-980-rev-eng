// rea decompile_all
// name: FUN_00105bcc
// address: 0x105bcc
// body: available
// range: 0x105bcc-0x105e89 inclusive
// range: 0x105e94-0x105efb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00105bcc(int param_1,float *param_2)

{
  char *pcVar1;
  char *extraout_r2;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  int local_44;
  char *local_40;
  char *local_3c;
  
  fVar12 = (float)FUN_000a2ae0();
  fVar17 = *(float *)(param_1 + 4);
  fVar12 = ceilf((fVar12 / 2000.0) / fVar17);
  iVar15 = (int)(fVar12 + fVar12);
  uVar5 = iVar15 * iVar15;
  if (uVar5 == 0) {
    if (0 < iVar15) {
      local_40 = (char *)0x0;
      local_3c = (char *)0x0;
    }
    fVar14 = *param_2 / fVar17;
    fVar16 = param_2[1] / fVar17;
    if (iVar15 < 1) {
      return fVar17 * 0.0 * fVar17;
    }
  }
  else {
    local_40 = operator_new(uVar5);
    memset(local_40,0,uVar5);
    fVar17 = *(float *)(param_1 + 4);
    local_3c = local_40 + uVar5;
    pcVar6 = extraout_r2;
    if (iVar15 < 1) {
      pcVar6 = local_3c;
    }
    fVar14 = *param_2 / fVar17;
    fVar16 = param_2[1] / fVar17;
    if (iVar15 < 1) goto LAB_00105cda;
  }
  local_44 = (int)(fVar16 - fVar12);
  iVar8 = 0;
  pcVar6 = local_40;
  do {
    iVar9 = 0;
    fVar16 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    do {
      fVar13 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = hypotf(fVar13 - fVar12,fVar16 - fVar12);
      iVar2 = *(int *)(param_1 + 0x38c);
      uVar5 = in_fpscr & 0xfffffff | (uint)(fVar13 == fVar12) << 0x1e;
      in_fpscr = uVar5 | (uint)(fVar12 <= fVar13) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar5 >> 0x1e,0)) {
        pcVar6[iVar9] = -1;
      }
      iVar2 = ((int)(fVar14 - fVar12) + iVar9) - iVar2;
      if (-1 < iVar2) {
        uVar3 = (iVar8 + local_44) - *(int *)(param_1 + 0x390);
        uVar5 = ~uVar3 >> 0x1f;
        if (*(int *)(param_1 + 0x394) <= iVar2) {
          uVar5 = 0;
        }
        if (((uVar5 != 0) && ((int)uVar3 < *(int *)(param_1 + 0x398))) &&
           ((int)((uint)*(byte *)(*(int *)(param_1 + 0x394) * uVar3 + *(int *)(param_1 + 0x380) +
                                 iVar2) << 0x1d) < 0)) {
          pcVar6[iVar9] = '\0';
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar15 != iVar9);
    iVar8 = iVar8 + 1;
    pcVar6 = pcVar6 + iVar15;
  } while (iVar15 != iVar8);
  pcVar6 = local_3c;
LAB_00105cda:
  if (local_40 == pcVar6) {
    fVar12 = 0.0;
  }
  else {
    pcVar7 = pcVar6 + -0x1f;
    bVar11 = local_40 + 1 <= pcVar7;
    bVar10 = pcVar7 == local_40 + 1;
    if (bVar11 && !bVar10) {
      bVar11 = &DAT_0000001d < pcVar6;
      bVar10 = pcVar6 == (char *)0x1e;
    }
    if (bVar11 && !bVar10) {
      iVar15 = 0;
      pcVar6 = local_40;
      do {
        pcVar1 = pcVar6 + 0x21;
        if (*pcVar6 == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[1] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[2] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[3] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[4] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[5] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[6] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[7] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[8] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[9] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[10] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0xb] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0xc] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0xd] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0xe] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0xf] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x10] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x11] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x12] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x13] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x14] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x15] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x16] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x17] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x18] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x19] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x1a] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x1b] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x1c] == -1) {
          iVar15 = iVar15 + 1;
        }
        HintPreloadData(pcVar6 + 0x22);
        if (pcVar6[0x1d] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x1e] == -1) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar6[0x1f] == -1) {
          iVar15 = iVar15 + 1;
        }
        pcVar4 = pcVar6 + 0x20;
        pcVar6 = pcVar6 + 0x20;
      } while (pcVar1 < pcVar7);
    }
    else {
      iVar15 = 0;
      pcVar4 = local_40;
    }
    do {
      pcVar6 = pcVar4 + 1;
      if (*pcVar4 == -1) {
        iVar15 = iVar15 + 1;
      }
      pcVar4 = pcVar6;
    } while (pcVar6 != local_3c);
    fVar12 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  }
  if (local_40 != (char *)0x0) {
    operator_delete(local_40);
  }
  return fVar12 * fVar17 * fVar17;
}

