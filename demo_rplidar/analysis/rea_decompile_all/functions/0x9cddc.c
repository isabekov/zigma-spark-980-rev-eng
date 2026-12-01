// rea decompile_all
// name: FUN_0009cddc
// address: 0x9cddc
// body: available
// range: 0x9cddc-0x9d0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0009cddc(int param_1)

{
  char *__s;
  char cVar1;
  char *pcVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  int local_a8;
  char acStack_a1 [125];
  
  __s = acStack_a1 + 1;
  iVar13 = 0x7fffffff;
  memset(__s,0,0x78);
  uVar12 = 0xffffffff;
  iVar7 = 0;
  do {
    iVar5 = iVar7 + 1;
    cVar1 = *(char *)(param_1 + iVar7 + 0x430);
    acStack_a1[iVar7 + 1] = '\x01';
    if (cVar1 == '\0') {
      iVar8 = iVar5;
      if (iVar5 == 0x78) {
        iVar8 = 0;
      }
      while( true ) {
        if ((__s[iVar8] != '\0') || (*(char *)(param_1 + iVar8 + 0x430) != '\0')) break;
        iVar9 = iVar8 + 1;
        __s[iVar8] = '\x01';
        iVar8 = iVar9;
        if (0x77 < iVar9) {
          iVar8 = 0;
        }
      }
      uVar10 = iVar8 - 1;
      iVar8 = iVar7 + -1;
      if ((int)uVar10 < 0) {
        uVar10 = 0x77;
      }
      if (iVar7 == 0) {
        iVar8 = 0x77;
      }
      while( true ) {
        pcVar2 = __s + iVar8;
        if ((__s[iVar8] != '\0') || (*(char *)(param_1 + iVar8 + 0x430) != '\0')) break;
        iVar8 = iVar8 + -1;
        *pcVar2 = '\x01';
        if (iVar8 < 0) {
          iVar8 = 0x77;
        }
      }
      uVar11 = iVar8 + 1;
      if (uVar11 == 0x78) {
        uVar11 = 0;
      }
      else if ((int)uVar11 < 0) goto joined_r0x0009ceb6;
      iVar5 = uVar10 + 1;
      iVar7 = (uVar10 - uVar11) + 1;
      if (iVar7 < 0) {
        iVar7 = (uVar10 - uVar11) + 0x79;
      }
      else if (iVar7 == 0) goto joined_r0x0009ceb6;
      if (iVar7 < 0x14) {
        uVar11 = uVar11 + (iVar7 >> 1);
        if (0x77 < (int)uVar11) {
          uVar11 = uVar11 - 0x78;
        }
        iVar7 = FUN_0009cd34(param_1,uVar11);
        if (iVar7 < iVar13) {
          uVar12 = uVar11;
          iVar13 = iVar7;
        }
      }
      else {
        uVar6 = uVar10 - 10;
        if ((int)uVar6 < 0) {
          uVar6 = uVar10 + 0x6e;
        }
        local_a8 = FUN_0009cd34(param_1,uVar6);
        if (local_a8 < iVar13) {
          uVar12 = uVar6;
        }
        else {
          local_a8 = iVar13;
        }
        uVar14 = uVar11 + 10;
        if (0x77 < (int)uVar14) {
          uVar14 = uVar11 - 0x6e;
        }
        iVar7 = FUN_0009cd34(param_1,uVar14);
        if (iVar7 < local_a8) {
          uVar12 = uVar14;
        }
        else {
          iVar7 = local_a8;
        }
        if ((int)uVar10 < (int)uVar6) {
          if ((int)uVar6 <= (int)uVar14) goto LAB_0009cfc8;
          bVar4 = false;
          uVar3 = ~uVar14 >> 0x1f;
          if ((int)uVar10 < (int)uVar14) {
            uVar3 = 0;
          }
          if ((uVar3 != 0) || ((int)uVar6 <= (int)uVar11)) goto LAB_0009cfc8;
          if ((int)uVar10 < (int)uVar11) {
            if ((int)uVar14 < (int)uVar11) goto joined_r0x0009d06a;
            goto LAB_0009d0c8;
          }
LAB_0009cf6e:
          uVar6 = *(uint *)(param_1 + 0x4b4);
          uVar14 = uVar11;
LAB_0009cf72:
          if (((int)uVar10 < (int)uVar6 || (int)uVar6 < (int)uVar14) ||
             (iVar8 = FUN_0009cd34(param_1,uVar6), iVar7 < iVar8)) {
            uVar11 = *(uint *)(param_1 + 0x4b0);
            uVar6 = uVar12;
            iVar8 = iVar7;
          }
          else {
            uVar11 = *(uint *)(param_1 + 0x4b0);
          }
          uVar12 = uVar6;
          iVar13 = iVar8;
          if ((int)uVar10 < (int)uVar11 || (int)uVar11 < (int)uVar14) goto joined_r0x0009ceb6;
        }
        else {
          bVar4 = (int)uVar6 <= (int)uVar14;
          bVar15 = SBORROW4(uVar14,uVar10);
          iVar13 = uVar14 - uVar10;
          uVar3 = uVar10;
          if ((int)uVar14 <= (int)uVar10) {
            bVar15 = SBORROW4(uVar6,uVar14);
            iVar13 = uVar6 - uVar14;
            uVar3 = uVar6;
          }
          if ((!(uVar14 != uVar3 && iVar13 < 0 == bVar15)) ||
             (bVar15 = (int)uVar10 < (int)uVar11, !((int)uVar11 < (int)uVar6 || bVar15))) {
LAB_0009cfc8:
            uVar14 = uVar11;
          }
          else {
            if ((int)uVar14 < (int)uVar11) {
              if (0x77 < (int)uVar10 || bVar15) {
joined_r0x0009d06a:
                if ((((int)uVar14 < (int)uVar10) && (0x77 < (int)uVar6 || (int)uVar6 < (int)uVar11))
                   && ((int)uVar14 < (int)uVar6)) {
                  uVar10 = uVar6;
                  uVar11 = uVar14;
                  goto LAB_0009cf6e;
                }
              }
              goto LAB_0009cfc8;
            }
            if (!((int)uVar14 < (int)uVar10 || bVar15)) goto LAB_0009cfc8;
LAB_0009d0c8:
            if ((int)uVar6 < (int)uVar11) {
              bVar4 = false;
            }
            if (bVar4) goto LAB_0009cfc8;
            uVar10 = uVar6;
          }
          uVar6 = *(uint *)(param_1 + 0x4b4);
          if ((int)uVar14 <= (int)uVar10) goto LAB_0009cf72;
          if ((int)uVar6 < 0x78 && (int)uVar14 <= (int)uVar6) {
            iVar13 = FUN_0009cd34(param_1,uVar6);
            if (iVar13 <= iVar7) {
              iVar7 = iVar13;
              uVar12 = uVar6;
            }
LAB_0009cff4:
            uVar6 = uVar12;
            iVar8 = iVar7;
            uVar11 = *(uint *)(param_1 + 0x4b0);
          }
          else {
            uVar11 = ~uVar6 >> 0x1f;
            if ((int)uVar10 < (int)uVar6) {
              uVar11 = 0;
            }
            if (uVar11 == 0) goto LAB_0009cff4;
            iVar8 = FUN_0009cd34(param_1,uVar6);
            if (iVar7 < iVar8) goto LAB_0009cff4;
            uVar11 = *(uint *)(param_1 + 0x4b0);
          }
          if (0x77 < (int)uVar11 || (int)uVar11 < (int)uVar14) {
            uVar14 = ~uVar11 >> 0x1f;
            if ((int)uVar10 < (int)uVar11) {
              uVar14 = 0;
            }
            uVar12 = uVar6;
            iVar13 = iVar8;
            if (uVar14 == 0) goto joined_r0x0009ceb6;
          }
        }
        iVar13 = FUN_0009cd34(param_1,uVar11);
        uVar12 = uVar11;
        if (iVar8 < iVar13) {
          uVar12 = uVar6;
          iVar13 = iVar8;
        }
      }
    }
joined_r0x0009ceb6:
    do {
      iVar7 = iVar5;
      if (0x77 < iVar7) {
        return uVar12;
      }
      iVar5 = iVar7 + 1;
    } while (acStack_a1[iVar7 + 1] != '\0');
  } while( true );
}

