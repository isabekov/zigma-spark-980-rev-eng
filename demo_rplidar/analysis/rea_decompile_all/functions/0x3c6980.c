// rea decompile_all
// name: FUN_003c6980
// address: 0x3c6980
// body: available
// range: 0x3c6980-0x3c6dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003c6980(undefined4 *param_1,undefined4 *param_2,uint param_3,stat *param_4,stat *param_5,
            uint *param_6)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  ssize_t sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  uint in_fpscr;
  double dVar12;
  uint local_2a0;
  int iStack_29c;
  int local_28c;
  stat sStack_288;
  stat sStack_230;
  undefined **local_1d4 [34];
  undefined **local_14c [34];
  code *local_c4;
  code *local_c0 [4];
  uint auStack_b0 [31];
  
  if (param_5 == (stat *)0x0) {
    param_5 = &sStack_288;
    iVar9 = __xstat(3,(char *)*param_2,param_5);
    if (iVar9 != 0) {
      puVar4 = (uint *)__errno_location();
      uVar7 = *puVar4;
      if (uVar7 != 2 && uVar7 != 0x14) {
        uVar8 = std::_V2::generic_category();
        *param_6 = uVar7;
        param_6[1] = uVar8;
        return 0;
      }
      goto LAB_003c6a80;
    }
LAB_003c69aa:
    uVar7 = param_5->st_mode & 0xf000;
    if (uVar7 == 0x8000) {
      iVar9 = 1;
    }
    else if (uVar7 == 0x4000) {
      iVar9 = 2;
    }
    else if (uVar7 == 0x2000) {
      iVar9 = 5;
    }
    else if (uVar7 == 0x6000) {
      iVar9 = 4;
    }
    else if (uVar7 == 0x1000) {
      iVar9 = 6;
    }
    else if (uVar7 == 0xa000) {
      iVar9 = 3;
    }
    else if (uVar7 == 0xc000) {
      iVar9 = 7;
    }
    else {
      iVar9 = 8;
    }
  }
  else {
    if (param_5 != param_4) goto LAB_003c69aa;
LAB_003c6a80:
    param_5 = (stat *)0x0;
    iVar9 = -1;
  }
  if (param_4 == (stat *)0x0) {
    param_4 = &sStack_230;
    iVar6 = __xstat(3,(char *)*param_1,param_4);
    if (iVar6 != 0) goto LAB_003c6b4c;
  }
  if ((param_4->st_mode & 0xf000) != 0x8000) {
LAB_003c6a12:
    uVar7 = std::_V2::generic_category();
    param_6[1] = uVar7;
    *param_6 = 0x5f;
    return 0;
  }
  if (1 < (iVar9 + 1U & 0xff)) {
    if (iVar9 != 1) goto LAB_003c6a12;
    if ((*(int *)((int)&param_5->st_dev + 4) == *(int *)((int)&param_4->st_dev + 4) &&
         (int)param_5->st_dev == (int)param_4->st_dev) && (param_5->st_ino == param_4->st_ino)) {
LAB_003c6a6c:
      uVar7 = std::_V2::generic_category();
      param_6[1] = uVar7;
      *param_6 = 0x11;
      return 0;
    }
    if ((param_3 & 1) != 0) {
      uVar7 = std::_V2::system_category();
      param_6[1] = uVar7;
      *param_6 = 0;
      return 0;
    }
    if ((int)(param_3 << 0x1d) < 0) {
      iVar9 = (param_4->st_mtim).tv_sec;
      dVar12 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      uVar7 = in_fpscr & 0xfffffff | (uint)(dVar12 < 9223372036.854776) << 0x1f;
      uVar8 = uVar7 | (uint)NAN(dVar12) << 0x1c;
      if ((byte)(uVar7 >> 0x1f) == ((byte)(uVar8 >> 0x1c) & 1)) {
        uVar7 = std::_V2::generic_category();
        param_6[1] = uVar7;
        *param_6 = 0x4b;
        return 0;
      }
      local_2a0 = param_3 & 1;
      uVar7 = std::_V2::system_category();
      iVar6 = (param_4->st_mtim).tv_nsec;
      iVar3 = (param_5->st_mtim).tv_sec;
      param_6[1] = uVar7;
      dVar12 = (double)VectorSignedToFloat(iVar3,(byte)(uVar8 >> 0x16) & 3);
      lVar1 = (longlong)iVar9 * 1000000000 + (longlong)iVar6;
      *param_6 = local_2a0;
      if (9223372036.854776 <= dVar12) {
        uVar7 = std::_V2::generic_category();
        param_6[1] = uVar7;
        *param_6 = 0x4b;
      }
      else {
        iVar9 = (param_5->st_mtim).tv_nsec;
        uVar7 = std::_V2::system_category();
        param_6[1] = uVar7;
        *param_6 = local_2a0;
        lVar2 = (longlong)iVar3 * 1000000000 + (longlong)iVar9;
        iVar9 = (int)((ulonglong)lVar2 >> 0x20);
        local_2a0 = (uint)lVar1;
        iStack_29c = (int)((ulonglong)lVar1 >> 0x20);
        bVar11 = (uint)lVar2 < local_2a0;
        if ((int)((iVar9 - iStack_29c) - (uint)bVar11) < 0 ==
            (SBORROW4(iVar9,iStack_29c) != SBORROW4(iVar9 - iStack_29c,(uint)bVar11))) {
          return 0;
        }
      }
      if (*param_6 != 0) {
        return 0;
      }
    }
    else if (-1 < (int)(param_3 << 0x1e)) goto LAB_003c6a6c;
  }
  iVar9 = open((char *)*param_1,0);
  if (iVar9 == -1) {
LAB_003c6b4c:
    puVar4 = (uint *)__errno_location();
    uVar8 = *puVar4;
    uVar7 = std::_V2::generic_category();
    param_6[1] = uVar7;
    *param_6 = uVar8;
    return 0;
  }
  iVar6 = 0x241;
  if ((param_3 & 6) == 0) {
    iVar6 = 0xc1;
  }
  iVar6 = open((char *)*param_2,iVar6,0x80);
  if (iVar6 == -1) {
    puVar4 = (uint *)__errno_location();
    uVar7 = *puVar4;
    if ((uVar7 == 0x11) && ((int)(param_3 << 0x1f) < 0)) {
      uVar7 = std::_V2::system_category();
      param_6[1] = uVar7;
      *param_6 = 0;
    }
    else {
      uVar8 = std::_V2::generic_category();
      *param_6 = uVar7;
      param_6[1] = uVar8;
    }
    uVar10 = 0;
    goto LAB_003c6af6;
  }
  iVar3 = fchmod(iVar6,param_4->st_mode);
  if (iVar3 == 0) {
    local_28c = iVar3;
    sVar5 = sendfile(iVar6,iVar9,&local_28c,param_4->st_size);
    if ((sVar5 < 0) && (puVar4 = (uint *)__errno_location(), (*puVar4 - 0x16 & 0xffffffef) == 0)) {
      FUN_003c6904((streambuf *)local_1d4,iVar9,8,0x2000);
      FUN_003c6904((filebuf *)local_14c,iVar6,0x10,0x2000);
      iVar3 = std::__basic_file<char>::is_open();
      if (iVar3 != 0) {
        iVar9 = -1;
      }
      iVar3 = std::__basic_file<char>::is_open();
      if (iVar3 != 0) {
        iVar6 = -1;
      }
      if (param_4->st_size == 0) {
LAB_003c6cda:
        iVar3 = std::filebuf::close();
        if ((iVar3 == 0) || (iVar3 = std::filebuf::close(), iVar3 == 0)) {
          uVar8 = *puVar4;
          uVar10 = 0;
          uVar7 = std::_V2::generic_category();
          param_6[1] = uVar7;
          *param_6 = uVar8;
        }
        else {
          uVar10 = 1;
          uVar7 = std::_V2::system_category();
          param_6[1] = uVar7;
          *param_6 = 0;
        }
      }
      else {
        std::ostream::ostream((ostream *)&local_c4,(streambuf *)local_14c);
        std::ostream::operator<<((ostream *)&local_c4,(streambuf *)local_1d4);
        uVar7 = *(uint *)((int)auStack_b0 + *(int *)(local_c4 + -0xc));
        local_c4 = statvfs64;
        local_c0[0] = pwrite;
        std::ios_base::~ios_base((ios_base *)local_c0);
        if ((uVar7 & 5) == 0) goto LAB_003c6cda;
        uVar7 = std::_V2::generic_category();
        param_6[1] = uVar7;
        *param_6 = 5;
        uVar10 = 0;
      }
      local_14c[0] = &PTR_FUN_003c5bdc_1_00467098;
      std::filebuf::~filebuf((filebuf *)local_14c);
      local_1d4[0] = &PTR_FUN_003c5bdc_1_00467098;
      std::filebuf::~filebuf((filebuf *)local_1d4);
      if (iVar6 != -1) goto LAB_003c6aec;
    }
    else {
      if (sVar5 != param_4->st_size) goto LAB_003c6ad6;
      iVar6 = close(iVar6);
      if (iVar6 == 0) {
        iVar9 = close(iVar9);
        if (iVar9 == 0) {
          uVar7 = std::_V2::system_category();
          param_6[1] = uVar7;
          *param_6 = 0;
          return 1;
        }
        iVar9 = -1;
      }
      puVar4 = (uint *)__errno_location();
      uVar8 = *puVar4;
      uVar10 = 0;
      uVar7 = std::_V2::generic_category();
      param_6[1] = uVar7;
      *param_6 = uVar8;
    }
  }
  else {
LAB_003c6ad6:
    puVar4 = (uint *)__errno_location();
    uVar8 = *puVar4;
    uVar10 = 0;
    uVar7 = std::_V2::generic_category();
    param_6[1] = uVar7;
    *param_6 = uVar8;
LAB_003c6aec:
    close(iVar6);
  }
  if (iVar9 == -1) {
    return uVar10;
  }
LAB_003c6af6:
  close(iVar9);
  return uVar10;
}

