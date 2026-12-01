// rea decompile_all
// name: FUN_000ae6b0
// address: 0xae6b0
// body: available
// range: 0xae6b0-0xae93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000ae6b0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  ostream *poVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  uint in_fpscr;
  uint local_78;
  int iStack_74;
  uint local_70;
  int iStack_6c;
  uint local_68;
  int iStack_64;
  int *local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  
  uVar12 = 0;
  local_70 = 0;
  iStack_6c = 0;
  local_78 = 0;
  iStack_74 = 0;
  iVar13 = 0;
  local_68 = 0;
  iStack_64 = 0;
  (**(code **)(*param_2 + 0x10))(&local_5c);
  piVar3 = local_5c;
  local_50 = 0;
  local_4c = 0;
  iVar14 = local_5c[0xd];
  local_40 = 0;
  local_44 = iVar14 + -1;
  local_3c = 0;
  local_48 = local_5c[0xc] + -1;
LAB_000ae77c:
  iVar5 = local_40;
  if (local_3c == iVar14) {
    if ((int)(-(uint)(0x960 < local_68) - iStack_64) < 0 ==
        (SBORROW4(0,iStack_64) != SBORROW4(-iStack_64,(uint)(0x960 < local_68)))) {
      fVar6 = (float)__aeabi_l2f(uVar12,iVar13);
      fVar7 = (float)__aeabi_l2f(local_70,iStack_6c);
      fVar6 = fVar6 / fVar7;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.36) << 0x1f | (uint)(fVar6 == 0.36) << 0x1e;
      bVar2 = (byte)(uVar12 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(fVar6)) {
        fVar7 = (float)VectorSignedToFloat(local_68,(byte)(uVar12 >> 0x16) & 3);
        fVar6 = (float)__aeabi_l2f(local_78,iStack_74);
        if (0.26 < fVar7 / fVar6) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
      }
    }
    else {
      iVar5 = 1;
    }
    piVar3 = local_5c;
    local_5c = (int *)0x0;
    if ((piVar3 != (int *)0x0) && ((**(code **)(*piVar3 + 4))(), local_5c != (int *)0x0)) {
      (**(code **)(*local_5c + 4))();
    }
    return iVar5;
  }
LAB_000ae708:
  if (piVar3[0xc] <= local_40) goto LAB_000ae71a;
  if (local_3c < 0) goto LAB_000ae71a;
  if (piVar3[0xd] <= local_3c) goto LAB_000ae71a;
  do {
    iVar5 = FUN_00203720(piVar3,&local_40);
    if (iVar5 == 0) {
LAB_000ae74c:
      iVar5 = local_40;
    }
    else {
      fVar6 = (float)FUN_00206d50(piVar3,&local_40);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.5) << 0x1f | (uint)(fVar6 == 0.5) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar6) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_000ae74c;
      bVar16 = 0xfffffffe < local_70;
      local_70 = local_70 + 1;
      iStack_6c = iStack_6c + (uint)bVar16;
      bVar16 = 0xfffffffe < local_78;
      local_78 = local_78 + 1;
      iStack_74 = iStack_74 + (uint)bVar16;
      fVar6 = (float)FUN_00206d50(piVar3,&local_40);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.6) << 0x1f | (uint)(fVar6 == 0.6) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar6) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      iVar5 = local_40;
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar11 = local_40 + -1;
        iVar15 = local_40 + 1;
        if (iVar11 <= iVar15) {
          iVar8 = local_3c;
          do {
            iVar10 = iVar8 + -1;
            iVar9 = iVar8 + 1;
            if (iVar10 <= iVar9) {
              if (iVar11 < 0) {
                do {
                  if (iVar9 < iVar10 + 1) break;
                  iVar10 = iVar10 + 2;
                } while (iVar10 <= iVar9);
              }
              else {
                do {
                  while (iVar8 == iVar10 && iVar5 == iVar11) {
LAB_000ae880:
                    iVar10 = iVar10 + 1;
                    if (iVar8 + 1 < iVar10) goto LAB_000ae8ba;
                  }
                  bVar16 = iVar10 == 0;
                  if (-1 < iVar10) {
                    bVar16 = piVar3[0xc] == iVar11;
                  }
                  local_58 = iVar11;
                  local_54 = iVar10;
                  if ((bVar16 || (-1 >= iVar10 || piVar3[0xc] < iVar11)) || (piVar3[0xd] <= iVar10))
                  goto LAB_000ae880;
                  iVar5 = FUN_00203720(piVar3,&local_58);
                  if (iVar5 != 0) {
                    fVar6 = (float)FUN_00206d50(piVar3,&local_58);
                    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.6) << 0x1f |
                            (uint)(fVar6 == 0.6) << 0x1e;
                    in_fpscr = uVar1 | (uint)NAN(fVar6) << 0x1c;
                    bVar2 = (byte)(uVar1 >> 0x18);
                    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                      bVar16 = 0xfffffffe < uVar12;
                      uVar12 = uVar12 + 1;
                      iVar13 = iVar13 + (uint)bVar16;
                      iVar5 = local_40;
                      goto LAB_000ae74e;
                    }
                  }
                  iVar10 = iVar10 + 1;
                  iVar5 = local_40;
                  iVar8 = local_3c;
                } while (iVar10 <= local_3c + 1);
LAB_000ae8ba:
                iVar15 = iVar5 + 1;
              }
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 <= iVar15);
        }
      }
    }
LAB_000ae74e:
    if ((((-1 < iVar5) && (iVar5 < piVar3[0xc])) && (-1 < local_3c)) && (local_3c < piVar3[0xd])) {
      iVar5 = FUN_00203720(piVar3,&local_40);
      if (iVar5 != 0) {
        fVar6 = (float)FUN_00206d50(piVar3,&local_40);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 == 0.5) << 0x1e;
        in_fpscr = uVar1 | (uint)(0.5 <= fVar6) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          bVar16 = 0xfffffffe < local_78;
          local_78 = local_78 + 1;
          iStack_74 = iStack_74 + (uint)bVar16;
          fVar6 = (float)FUN_00206d50(piVar3,&local_40);
          in_fpscr = in_fpscr & 0xfffffff;
          iVar5 = local_40;
          if (fVar6 < 0.3) {
            bVar16 = 0xfffffffe < local_68;
            local_68 = local_68 + 1;
            iStack_64 = iStack_64 + (uint)bVar16;
          }
          goto LAB_000ae764;
        }
      }
      iVar5 = local_40;
    }
LAB_000ae764:
    if (iVar5 < local_48) {
      local_40 = iVar5 + 1;
    }
    else {
      local_3c = local_3c + 1;
      local_40 = local_50;
    }
    if (local_40 == 0) goto LAB_000ae77c;
    if (-1 < local_40) goto LAB_000ae708;
LAB_000ae71a:
    FUN_002524a8(&local_58,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                 ,0x16c2);
    poVar4 = (ostream *)FUN_0024ffcc(&local_58);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"Check failed: probability_grid->limits().Contains(xy_index) ",0x3c);
    FUN_002524ee(&local_58);
  } while( true );
}

