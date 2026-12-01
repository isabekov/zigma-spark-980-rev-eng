// rea decompile_all
// name: FUN_002d5fcc
// address: 0x2d5fcc
// body: available
// range: 0x2d5fcc-0x2d6351 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_002d5fcc(uint *param_1,int *param_2,uint *param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  int local_e0;
  uint **local_dc;
  uint *local_d8;
  uint *local_d4 [4];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [16];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  uint *local_94;
  uint *local_90;
  uint local_8c;
  
  if (param_5 == (uint *)0x0) {
    uVar7 = param_1[1];
    if ((int)uVar7 < 1) {
      uVar7 = 0;
      uVar13 = 0;
    }
    else {
      puVar12 = param_1 + 8;
      puVar8 = (uint *)(param_2 + -1);
      iVar6 = 0;
      uVar13 = 0;
      do {
        while( true ) {
          puVar8 = puVar8 + 1;
          uVar14 = *puVar8;
          puVar12 = puVar12 + 1;
          if (uVar14 < *puVar12) break;
          local_94 = (uint *)0x1e;
          local_dc = local_d4;
          local_dc = (uint **)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_94);
          local_dc[3] = (uint *)0x69207365;
          local_d4[0] = local_94;
          *local_dc = (uint *)0x20656e4f;
          local_dc[1] = (uint *)0x6920666f;
          local_dc[2] = (uint *)0x6369646e;
          local_dc[5] = (uint *)0x666f2074;
          local_dc[4] = (uint *)0x756f2073;
          local_dc[6] = (uint *)0x6e617220;
          *(undefined2 *)(local_dc + 7) = 0x6567;
          local_d8 = local_94;
          *(char *)((int)local_dc + (int)local_94) = '\0';
          builtin_strncpy(local_bc,"icvGetNodePtr",0xe);
          local_c0 = 0xd;
          local_e0 = 0x60;
          local_c4 = local_bc;
          local_ac = local_a4;
          local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
          local_a4[0] = local_e0;
          memcpy(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                 ,0x60);
          local_a8 = local_e0;
          *(undefined1 *)((int)local_ac + local_e0) = 0;
          FUN_002bfcc8(&local_94,0xffffff2d,&local_dc,&local_c4,&local_ac,0x292);
          FUN_002c01e0(&local_94);
          FUN_002bfaa0(&local_94);
          if (local_ac != local_a4) {
            operator_delete(local_ac);
          }
          if (local_c4 != local_bc) {
            operator_delete(local_c4);
          }
          if (local_dc != local_d4) {
            operator_delete(local_dc);
          }
          iVar6 = iVar6 + 1;
          uVar7 = param_1[1];
          uVar13 = uVar13 * 0x5bd1e995 + uVar14;
          if ((int)uVar7 <= iVar6) goto LAB_002d632a;
        }
        iVar6 = iVar6 + 1;
        uVar13 = uVar13 * 0x5bd1e995 + uVar14;
      } while (iVar6 < (int)uVar7);
LAB_002d632a:
      uVar7 = uVar13 & 0x7fffffff;
    }
  }
  else {
    uVar13 = *param_5;
    uVar7 = uVar13 & 0x7fffffff;
  }
  uVar14 = param_1[6];
  uVar13 = uVar14 - 1 & uVar13;
  if (param_4 < -1) {
    bVar15 = true;
    pvVar9 = (void *)0x0;
  }
  else {
    for (puVar8 = *(uint **)(param_1[5] + uVar13 * 4); puVar8 != (uint *)0x0;
        puVar8 = (uint *)puVar8[1]) {
      if (*puVar8 == uVar7) {
        uVar10 = param_1[1];
        if ((int)uVar10 < 1) {
          if (uVar10 == 0) {
LAB_002d604a:
            pvVar9 = (void *)((int)puVar8 + param_1[7]);
            bVar15 = pvVar9 == (void *)0x0;
            goto LAB_002d605a;
          }
        }
        else {
          piVar3 = (int *)((int)puVar8 + param_1[8]);
          if (*param_2 == *(int *)((int)puVar8 + param_1[8])) {
            uVar5 = 0;
            piVar2 = param_2;
            do {
              uVar5 = uVar5 + 1;
              if (uVar5 == uVar10) goto LAB_002d604a;
              piVar2 = piVar2 + 1;
              piVar3 = piVar3 + 1;
            } while (*piVar2 == *piVar3);
          }
        }
      }
    }
    pvVar9 = (void *)0x0;
    bVar15 = true;
  }
LAB_002d605a:
  if (param_4 == 0) {
    bVar15 = false;
  }
  if (!bVar15) goto LAB_002d60f0;
  uVar10 = param_1[4];
  uVar5 = uVar14 * 2;
  if ((int)(uVar14 * 3) <= *(int *)(uVar10 + 0x3c)) {
    if ((int)uVar5 < 0x400) {
      uVar5 = 0x400;
    }
    pvVar9 = (void *)thunk_FUN_0027f95c(uVar5 << 2);
    uVar13 = uVar5 - 1;
    memset(pvVar9,0,uVar5 << 2);
    puVar8 = (uint *)FUN_002d49a4(param_1,&local_94);
    if (puVar8 != (uint *)0x0) {
      puVar1 = (uint *)local_90[1];
      puVar12 = local_90;
      uVar14 = local_8c;
      do {
        local_90 = puVar1;
        if (local_90 == (uint *)0x0) {
          local_8c = uVar14 + 1;
          if ((int)local_94[6] <= (int)local_8c) goto LAB_002d6188;
          local_90 = *(uint **)(local_94[5] + local_8c * 4);
          puVar4 = (undefined4 *)(local_94[5] + local_8c * 4);
          uVar14 = local_8c;
          if (local_90 == (uint *)0x0) {
            do {
              uVar14 = uVar14 + 1;
              if (local_94[6] == uVar14) goto LAB_002d6188;
              puVar4 = puVar4 + 1;
              local_90 = (uint *)*puVar4;
            } while (local_90 == (uint *)0x0);
          }
          puVar8[1] = *(uint *)((int)pvVar9 + (uVar13 & *puVar8) * 4);
          *(uint **)((int)pvVar9 + (uVar13 & *puVar8) * 4) = puVar8;
        }
        else {
          puVar8[1] = *(uint *)((int)pvVar9 + (*puVar8 & uVar13) * 4);
          *(uint **)((int)pvVar9 + (*puVar8 & uVar13) * 4) = puVar8;
        }
        puVar1 = (uint *)local_90[1];
        puVar8 = local_90;
        puVar12 = local_90;
      } while( true );
    }
    goto LAB_002d619c;
  }
  local_94 = *(uint **)(uVar10 + 0x38);
  if (local_94 != (uint *)0x0) goto LAB_002d608a;
LAB_002d61bc:
  FUN_002dddb0(uVar10,local_94,&local_94);
LAB_002d609c:
  puVar8 = local_94;
  uVar11 = param_1[5];
  uVar10 = param_1[1];
  uVar14 = param_1[8];
  uVar5 = *(uint *)(uVar11 + uVar13 * 4);
  *local_94 = uVar7;
  local_94[1] = uVar5;
  *(uint **)(uVar11 + uVar13 * 4) = local_94;
  memcpy((void *)(uVar14 + (int)local_94),param_2,uVar10 << 2);
  pvVar9 = (void *)((int)puVar8 + param_1[7]);
  if (0 < param_4) {
    memset(pvVar9,0,((*param_1 & 0xfff) >> 3) + 1 << (0xba50U >> ((*param_1 & 7) << 1) & 3));
  }
LAB_002d60f0:
  if (param_3 != (uint *)0x0) {
    *param_3 = *param_1 & 0xfff;
  }
  return pvVar9;
LAB_002d6188:
  puVar8[1] = *(uint *)((int)pvVar9 + (*puVar8 & uVar13) * 4);
  *(uint **)((int)pvVar9 + (*puVar8 & uVar13) * 4) = puVar8;
  local_90 = puVar12;
LAB_002d619c:
  uVar13 = uVar13 & uVar7;
  thunk_FUN_0027f94c(param_1[5]);
  uVar10 = param_1[4];
  param_1[5] = (uint)pvVar9;
  param_1[6] = uVar5;
  local_94 = *(uint **)(uVar10 + 0x38);
  if (local_94 == (uint *)0x0) goto LAB_002d61bc;
LAB_002d608a:
  uVar14 = *local_94;
  iVar6 = *(int *)(uVar10 + 0x3c);
  *(uint *)(uVar10 + 0x38) = local_94[1];
  *local_94 = uVar14 & 0x3ffffff;
  *(int *)(uVar10 + 0x3c) = iVar6 + 1;
  goto LAB_002d609c;
}

