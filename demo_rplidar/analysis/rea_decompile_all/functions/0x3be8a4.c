// rea decompile_all
// name: FUN_003be8a4
// address: 0x3be8a4
// body: available
// range: 0x3be8a4-0x3beef5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003be8a4(int param_1,int param_2,int param_3,code *param_4,undefined4 param_5,undefined4 param_6
            ,undefined4 *param_7,undefined4 *param_8,int param_9)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  char *__s1;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  bool bVar20;
  int local_114;
  uint local_10c;
  uint local_f4;
  int *local_e0 [3];
  uint *local_d4 [3];
  int local_c8 [3];
  uint *local_bc [3];
  int local_b0 [3];
  int local_a4 [3];
  int local_98;
  char local_94;
  byte local_93;
  char local_92;
  int aiStack_90 [2];
  short local_88 [8];
  int local_78;
  ushort local_68;
  ushort local_66;
  uint local_64 [14];
  undefined4 local_2c;
  
  *param_7 = 0;
  *param_8 = 0;
  iVar3 = FUN_003c182c(param_1,param_2,0,0x34,param_4,param_5,local_e0);
  if (iVar3 == 0) goto LAB_003be8d4;
  piVar9 = &local_98;
  piVar17 = local_e0[0];
  do {
    piVar18 = piVar17 + 4;
    iVar3 = piVar17[1];
    iVar5 = piVar17[2];
    piVar15 = piVar9 + 4;
    iVar10 = piVar17[3];
    *piVar9 = *piVar17;
    piVar9[1] = iVar3;
    piVar9[2] = iVar5;
    piVar9[3] = iVar10;
    piVar9 = piVar15;
    piVar17 = piVar18;
  } while (piVar18 != local_e0[0] + 0xc);
  *piVar15 = *piVar18;
  FUN_003c1898(param_1,local_e0,param_4,param_5);
  if (local_98 != 0x464c457f) {
    (*param_4)(param_5,"executable file is not ELF",0);
    goto LAB_003be8d4;
  }
  if (local_92 != '\x01') {
    (*param_4)(param_5,"executable file is unrecognized ELF version",0);
    goto LAB_003be8d4;
  }
  if (local_94 != '\x01') {
    (*param_4)(param_5,"executable file is unexpected ELF class",0);
    goto LAB_003be8d4;
  }
  if (1 < local_93 - 1) {
    (*param_4)(param_5,"executable file has unknown endianness",0);
    goto LAB_003be8d4;
  }
  if ((param_9 != 0) && (local_88[0] == 3)) {
    return 0xffffffff;
  }
  local_10c = (uint)local_68;
  uVar16 = (uint)local_66;
  if (local_78 != 0 && (uVar16 == 0xffff || local_10c == 0)) {
    iVar3 = FUN_003c182c(param_1,param_2,local_78,4,param_4,param_5,local_64);
    if (iVar3 == 0) goto LAB_003be8d4;
    if (local_10c == 0) {
      local_10c = *(uint *)(local_64[0] + 0x14);
    }
    if (((uVar16 == 0xffff) && (uVar16 = *(uint *)(local_64[0] + 0x18), local_10c <= uVar16)) &&
       (0xffff < uVar16)) {
      uVar16 = uVar16 - 0x100;
    }
    FUN_003c1898(param_1,local_64,param_4,param_5);
  }
  iVar3 = FUN_003c182c(param_1,param_2,local_78 + 0x28,local_10c * 0x28 + -0x28,param_4,param_5,
                       local_d4);
  if (iVar3 == 0) goto LAB_003be8d4;
  uVar6 = local_d4[0][uVar16 * 10 + -5];
  iVar3 = FUN_003c182c(param_1,param_2,local_d4[0][uVar16 * 10 + -6],uVar6,param_4,param_5,local_c8)
  ;
  if (iVar3 == 0) {
    FUN_003c1898(param_1,local_d4,param_4,param_5);
    goto LAB_003be8d4;
  }
  memset(local_64,0,0x3c);
  if (local_10c < 2) {
LAB_003bebf6:
    bVar20 = false;
LAB_003bebfa:
    FUN_003c1898(param_1,local_d4,param_4,param_5);
    FUN_003c1898(param_1,local_c8,param_4,param_5);
    iVar5 = 0;
    iVar3 = 0;
    iVar10 = 0;
    do {
      iVar19 = *(int *)((int)local_64 + iVar5 + 4);
      if (iVar19 != 0) {
        if ((iVar10 == 0) || (*(int *)((int)local_64 + iVar5) < iVar10)) {
          iVar10 = *(int *)((int)local_64 + iVar5);
        }
        iVar19 = iVar19 + *(int *)((int)local_64 + iVar5);
        if (iVar3 < iVar19) {
          iVar3 = iVar19;
        }
      }
      iVar5 = iVar5 + 0xc;
    } while (iVar5 != 0x3c);
    bVar1 = bVar20;
    if ((iVar10 == 0) || (iVar3 == 0)) {
      iVar3 = FUN_003c1a14(param_2,param_4,param_5);
      if (iVar3 != 0) {
        return 1;
      }
    }
    else {
      iVar3 = FUN_003c182c(param_1,param_2,iVar10,iVar3 - iVar10,param_4,param_5,local_a4);
      if (iVar3 != 0) {
        iVar3 = FUN_003c1a14(param_2,param_4,param_5);
        if (iVar3 == 0) {
          bVar2 = true;
        }
        else {
          iVar3 = 0;
          do {
            iVar5 = 0;
            if (*(int *)((int)local_64 + iVar3 + 4) != 0) {
              iVar5 = (*(int *)((int)local_64 + iVar3) - iVar10) + local_a4[0];
            }
            iVar19 = iVar3 + 0xc;
            *(int *)((int)local_64 + iVar3 + 8) = iVar5;
            iVar3 = iVar19;
          } while (iVar19 != 0x3c);
          iVar3 = FUN_003c1318(param_1,param_3,local_64[2],local_64[1],local_64[5],local_64[4],
                               local_64[8],local_64[7],local_64[0xb],local_64[10],local_2c,
                               local_64[0xd],local_93 == 2,param_4,param_5,param_6);
          if (iVar3 != 0) {
            *param_8 = 1;
            return 1;
          }
          bVar2 = true;
          param_2 = -1;
        }
        goto LAB_003beb88;
      }
    }
    bVar2 = false;
  }
  else {
    uVar14 = 1;
    uVar16 = 0;
    local_f4 = 0;
    puVar12 = local_d4[0];
    do {
      if (puVar12[1] == 2) {
        local_f4 = uVar14;
      }
      else if (puVar12[1] == 0xb) {
        uVar16 = uVar14;
      }
      if (uVar6 <= *puVar12) {
        bVar1 = false;
        bVar20 = false;
        (*param_4)(param_5,"ELF section name out of range");
        goto LAB_003beb6a;
      }
      iVar3 = 0;
      __s1 = (char *)(*puVar12 + local_c8[0]);
      iVar5 = strcmp(__s1,".debug_info");
      while (iVar5 != 0) {
        iVar3 = iVar3 + 1;
        if (iVar3 == 5) goto LAB_003beb1c;
        iVar5 = strcmp(__s1,(&PTR_s__debug_info_00463884)[iVar3]);
      }
      uVar7 = puVar12[5];
      local_64[iVar3 * 3] = puVar12[4];
      local_64[iVar3 * 3 + 1] = uVar7;
LAB_003beb1c:
      uVar14 = uVar14 + 1;
      puVar12 = puVar12 + 10;
    } while (local_10c != uVar14);
    if (local_f4 == 0) {
      if (uVar16 == 0) goto LAB_003bebf6;
    }
    else {
      uVar16 = local_f4;
    }
    uVar6 = local_d4[0][uVar16 * 10 + -4];
    if (uVar6 < uVar14) {
      iVar3 = FUN_003c182c(param_1,param_2,local_d4[0][uVar16 * 10 + -6],
                           local_d4[0][uVar16 * 10 + -5],param_4,param_5,local_bc);
      if (iVar3 == 0) {
        bVar1 = false;
        bVar20 = false;
      }
      else {
        iVar3 = FUN_003c182c(param_1,param_2,local_d4[0][uVar6 * 10 + -6],
                             local_d4[0][uVar6 * 10 + -5],param_4,param_5,local_b0);
        if (iVar3 == 0) {
          bVar20 = true;
          bVar1 = false;
        }
        else {
          puVar4 = (undefined4 *)FUN_003be360(param_1,0xc,param_4,param_5);
          if (puVar4 == (undefined4 *)0x0) {
            bVar1 = true;
            bVar20 = true;
          }
          else {
            uVar6 = local_d4[0][uVar6 * 10 + -5];
            iVar3 = 0;
            puVar11 = (uint *)((int)local_bc[0] + (local_d4[0][uVar16 * 10 + -5] & 0xfffffff0));
            for (puVar12 = local_bc[0]; puVar12 != puVar11; puVar12 = puVar12 + 4) {
              if ((((byte)puVar12[3] & 0xf) - 1 < 2) && (*(short *)((int)puVar12 + 0xe) != 0)) {
                iVar3 = iVar3 + 1;
              }
            }
            iVar5 = FUN_003be360(param_1,iVar3 * 0xc,param_4,param_5);
            if (iVar5 != 0) {
              local_114 = 0;
              for (; local_bc[0] != puVar11; local_bc[0] = local_bc[0] + 4) {
                if (((byte)local_bc[0][3] & 0xf) - 1 < 2) {
                  iVar19 = local_114 * 0xc;
                  iVar10 = iVar5 + iVar19;
                  if (*(short *)((int)local_bc[0] + 0xe) != 0) {
                    local_114 = local_114 + 1;
                    if (uVar6 <= *local_bc[0]) {
                      (*param_4)(param_5,"symbol string index out of range",0);
                      FUN_003be2f8(param_1,iVar5,iVar3 * 0xc,param_4,param_5);
                      goto LAB_003bee94;
                    }
                    uVar16 = local_bc[0][1];
                    *(uint *)(iVar5 + iVar19) = local_b0[0] + *local_bc[0];
                    *(uint *)(iVar10 + 4) = uVar16 + param_3;
                    *(uint *)(iVar10 + 8) = local_bc[0][2];
                  }
                }
              }
              FUN_003c18c8(iVar5,iVar3,0xc,&LAB_003be794_1);
              puVar4[2] = iVar3;
              *puVar4 = 0;
              puVar4[1] = iVar5;
              FUN_003c1898(param_1,local_bc,param_4,param_5);
              *param_7 = 1;
              if (*(int *)(param_1 + 4) == 0) {
                puVar8 = (undefined4 *)(param_1 + 0x18);
                for (puVar13 = *(undefined4 **)(param_1 + 0x18); puVar13 != (undefined4 *)0x0;
                    puVar13 = (undefined4 *)*puVar13) {
                  puVar8 = puVar13;
                }
                bVar20 = true;
                *puVar8 = puVar4;
              }
              else {
                do {
                  piVar9 = (int *)(param_1 + 0x18);
                  while( true ) {
                    DataMemoryBarrier(0x1b);
                    if ((int *)*piVar9 == (int *)0x0) break;
                    piVar9 = (int *)*piVar9;
                  }
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar9);
                    bVar20 = *piVar9 == 0;
                    if (!bVar20) goto LAB_003beee8;
                    bVar20 = (bool)hasExclusiveAccess(piVar9);
                  } while (!bVar20);
                  *piVar9 = (int)puVar4;
                  bVar20 = true;
LAB_003beee8:
                  DataMemoryBarrier(0x1b);
                } while (!bVar20);
                bVar20 = true;
              }
              goto LAB_003bebfa;
            }
LAB_003bee94:
            bVar1 = true;
            FUN_003be2f8(param_1,puVar4,0xc,param_4,param_5);
            bVar20 = true;
          }
        }
      }
    }
    else {
      bVar1 = false;
      bVar20 = false;
      (*param_4)(param_5,"ELF symbol table strtab link out of range");
    }
LAB_003beb6a:
    bVar2 = false;
    FUN_003c1898(param_1,local_d4,param_4,param_5);
    FUN_003c1898(param_1,local_c8,param_4,param_5);
  }
LAB_003beb88:
  if (bVar20) {
    FUN_003c1898(param_1,local_bc,param_4,param_5);
  }
  if (bVar1) {
    FUN_003c1898(param_1,local_b0,param_4,param_5);
  }
  if (bVar2) {
    FUN_003c1898(param_1,local_a4,param_4,param_5);
  }
LAB_003be8d4:
  if (param_2 != -1) {
    FUN_003c1a14(param_2,param_4,param_5);
  }
  return 0;
}

