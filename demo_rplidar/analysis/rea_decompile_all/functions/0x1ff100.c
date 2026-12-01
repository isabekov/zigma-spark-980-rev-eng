// rea decompile_all
// name: FUN_001ff100
// address: 0x1ff100
// body: available
// range: 0x1ff100-0x1ff4c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ff322) */
/* WARNING: Removing unreachable block (ram,0x001ff2b4) */
/* WARNING: Removing unreachable block (ram,0x001ff3fe) */

void FUN_001ff100(string *param_1,string *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  void *__s2;
  string *psVar4;
  string *psVar5;
  uint uVar6;
  string *psVar7;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  string *psVar11;
  void *__s1;
  int iVar12;
  string *psVar13;
  string *psVar14;
  string *local_58;
  uint local_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  string *local_40;
  string *local_3c;
  uint local_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = (int)param_2 - (int)param_1;
  if (iVar3 < 0x198) {
    return;
  }
  if (param_3 != 0) {
    psVar14 = param_2;
LAB_001ff136:
    param_3 = param_3 + -1;
    uVar6 = *(uint *)(param_1 + 0x1c);
    __s1 = *(void **)(param_1 + 0x18);
    iVar3 = (((int)psVar14 - (int)param_1 >> 3) * -0x55555555) / 2;
    pvVar8 = *(void **)(param_1 + iVar3 * 0x18);
    uVar9 = *(uint *)(param_1 + iVar3 * 0x18 + 4);
    uVar10 = uVar6;
    if (uVar9 <= uVar6) {
      uVar10 = uVar9;
    }
    if ((uVar10 == 0) || (iVar3 = memcmp(__s1,pvVar8,uVar10), iVar3 == 0)) {
      uVar10 = *(uint *)(psVar14 + -0x14);
      __s2 = *(void **)(psVar14 + -0x18);
      if (-1 < (int)(uVar6 - uVar9)) goto LAB_001ff192;
LAB_001ff426:
      uVar2 = uVar9;
      if (uVar10 <= uVar9) {
        uVar2 = uVar10;
      }
      if ((uVar2 == 0) || (iVar3 = memcmp(pvVar8,__s2,uVar2), iVar3 == 0)) {
        iVar3 = uVar9 - uVar10;
      }
      if (iVar3 < 0) {
LAB_001ff1da:
        std::__cxx11::string::swap(param_1);
        goto LAB_001ff1e2;
      }
      uVar9 = uVar6;
      if (uVar10 <= uVar6) {
        uVar9 = uVar10;
      }
      if ((uVar9 == 0) || (iVar3 = memcmp(__s1,__s2,uVar9), iVar3 == 0)) {
        iVar3 = uVar6 - uVar10;
      }
      if (iVar3 < 0) {
LAB_001ff476:
        std::__cxx11::string::swap(param_1);
        goto LAB_001ff1e2;
      }
    }
    else {
      uVar10 = *(uint *)(psVar14 + -0x14);
      __s2 = *(void **)(psVar14 + -0x18);
      if (iVar3 < 0) goto LAB_001ff426;
LAB_001ff192:
      uVar2 = uVar6;
      if (uVar10 <= uVar6) {
        uVar2 = uVar10;
      }
      if ((uVar2 == 0) || (iVar3 = memcmp(__s1,__s2,uVar2), iVar3 == 0)) {
        iVar3 = uVar6 - uVar10;
      }
      if (-1 < iVar3) {
        uVar6 = uVar9;
        if (uVar10 <= uVar9) {
          uVar6 = uVar10;
        }
        if ((uVar6 == 0) || (iVar3 = memcmp(pvVar8,__s2,uVar6), iVar3 == 0)) {
          iVar3 = uVar9 - uVar10;
        }
        if (iVar3 < 0) goto LAB_001ff476;
        goto LAB_001ff1da;
      }
    }
    std::__cxx11::string::swap(param_1);
LAB_001ff1e2:
    pvVar8 = *(void **)param_1;
    uVar10 = *(uint *)(param_1 + 4);
    psVar7 = psVar14;
    psVar11 = param_1 + 0x30;
    do {
      uVar9 = *(uint *)(psVar11 + -0x14);
      param_2 = psVar11 + -0x18;
      HintPreloadData(psVar11 + 0x34);
      uVar6 = uVar10;
      if (uVar9 <= uVar10) {
        uVar6 = uVar9;
      }
      if ((uVar6 == 0) || (iVar3 = memcmp(*(void **)(psVar11 + -0x18),pvVar8,uVar6), iVar3 == 0)) {
        iVar3 = uVar9 - uVar10;
      }
      psVar13 = psVar7;
      if (-1 < iVar3) {
        do {
          while( true ) {
            psVar7 = psVar13 + -0x18;
            uVar9 = *(uint *)(psVar13 + -0x14);
            uVar6 = uVar10;
            if (uVar9 <= uVar10) {
              uVar6 = uVar9;
            }
            psVar13 = psVar7;
            if ((uVar6 != 0) && (iVar3 = memcmp(pvVar8,*(void **)psVar7,uVar6), iVar3 != 0)) break;
            if (-1 < (int)(uVar10 - uVar9)) goto LAB_001ff242;
          }
        } while (iVar3 < 0);
LAB_001ff242:
        if (psVar7 <= param_2) goto LAB_001ff25e;
        std::__cxx11::string::swap(param_2);
        pvVar8 = *(void **)param_1;
        uVar10 = *(uint *)(param_1 + 4);
      }
      psVar11 = psVar11 + 0x18;
    } while( true );
  }
LAB_001ff27e:
  iVar12 = (iVar3 >> 3) * -0x55555555;
  psVar14 = (string *)&local_50;
  iVar3 = iVar12 + -2 >> 1;
  psVar7 = param_1 + iVar3 * 0x18 + 8;
  do {
    local_40 = *(string **)(psVar7 + -8);
    if (local_40 == psVar7) {
      local_50 = *(uint *)psVar7;
      uStack_4c = *(undefined4 *)(psVar7 + 4);
      uStack_48 = *(uint *)(psVar7 + 8);
      uStack_44 = *(undefined4 *)(psVar7 + 0xc);
      *(string **)(psVar7 + -8) = psVar7;
      *psVar7 = (string)0x0;
      local_3c = *(string **)(psVar7 + -4);
      *(undefined4 *)(psVar7 + -4) = 0;
LAB_001ff4b8:
      local_38 = local_50;
      uStack_34 = uStack_4c;
      uStack_30 = uStack_48;
      uStack_2c = uStack_44;
      local_40 = (string *)&local_38;
    }
    else {
      local_50 = *(uint *)psVar7;
      local_3c = *(string **)(psVar7 + -4);
      *(string **)(psVar7 + -8) = psVar7;
      *psVar7 = (string)0x0;
      *(undefined4 *)(psVar7 + -4) = 0;
      if (local_40 == psVar14) goto LAB_001ff4b8;
      local_38 = local_50;
    }
    local_50 = local_38 & 0xffffff00;
    FUN_001fee00(param_1,iVar3,iVar12,&local_40,0);
    if (local_40 != (string *)&local_38) {
      operator_delete(local_40);
    }
    if (iVar3 == 0) {
      psVar13 = param_1 + 8;
      psVar11 = param_2 + -0x10;
      psVar7 = (string *)&local_38;
      do {
        param_2 = param_2 + -0x18;
        psVar4 = *(string **)(psVar11 + -8);
        *(string **)(psVar11 + -8) = psVar11;
        if (psVar4 == psVar11) {
          local_50 = *(uint *)psVar11;
          uVar10 = *(uint *)(psVar11 + 8);
          uStack_44 = *(undefined4 *)(psVar11 + 0xc);
          uStack_4c = *(undefined4 *)(psVar11 + 4);
          local_58 = psVar14;
          uStack_48 = uVar10;
        }
        else {
          uVar10 = *(uint *)psVar11;
          local_58 = psVar4;
        }
        *psVar11 = (string)0x0;
        psVar5 = *(string **)param_1;
        if (psVar4 != psVar11) {
          local_50 = uVar10;
        }
        psVar4 = *(string **)(psVar11 + -4);
        *(undefined4 *)(psVar11 + -4) = 0;
        if (psVar5 == psVar13) {
          std::__cxx11::string::_M_assign(param_2);
          psVar5 = *(string **)param_1;
        }
        else {
          uVar1 = *(undefined4 *)(param_1 + 4);
          *(string **)(psVar11 + -8) = psVar5;
          *(undefined4 *)(psVar11 + -4) = uVar1;
          *(undefined4 *)psVar11 = *(undefined4 *)(param_1 + 8);
          *(string **)param_1 = psVar13;
          psVar5 = psVar13;
        }
        *(undefined4 *)(param_1 + 4) = 0;
        *psVar5 = (string)0x0;
        if (local_58 == psVar14) {
          psVar7 = (string *)&local_38;
          local_40 = (string *)&local_38;
        }
        else {
          local_40 = local_58;
        }
        if (local_58 == psVar14) {
          *(uint *)psVar7 = local_50;
          *(undefined4 *)(psVar7 + 4) = uStack_4c;
          *(uint *)(psVar7 + 8) = uStack_48;
          *(undefined4 *)(psVar7 + 0xc) = uStack_44;
        }
        else {
          local_38 = local_50;
        }
        local_50 = local_50 & 0xffffff00;
        local_3c = psVar4;
        FUN_001fee00(param_1,0,((int)param_2 - (int)param_1 >> 3) * -0x55555555,&local_40,0);
        if (local_40 != (string *)&local_38) {
          operator_delete(local_40);
        }
        psVar11 = psVar11 + -0x18;
        psVar7 = psVar4;
      } while (0x2f < (int)param_2 - (int)param_1);
      return;
    }
    iVar3 = iVar3 + -1;
    psVar7 = psVar7 + -0x18;
  } while( true );
LAB_001ff25e:
  FUN_001ff100(param_2,psVar14,param_3);
  iVar3 = (int)param_2 - (int)param_1;
  if (iVar3 < 0x198) {
    return;
  }
  psVar14 = param_2;
  if (param_3 == 0) goto LAB_001ff27e;
  goto LAB_001ff136;
}

