// rea decompile_all
// name: FUN_002fe274
// address: 0x2fe274
// body: available
// range: 0x2fe274-0x2fe551 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002fe274(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  uint in_fpscr;
  uint local_134;
  int local_130;
  undefined1 **local_120;
  int local_100;
  int *local_fc;
  int local_f8;
  int local_f4 [4];
  char *local_e4;
  undefined4 local_e0;
  char local_dc [16];
  int *local_cc;
  int local_c8;
  int local_c4 [4];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [4];
  uint local_a8;
  uint local_a0;
  int local_94 [28];
  
  puVar2 = (uint *)FUN_002f8f4c(param_1,param_2,"sequences");
  if ((puVar2 == (uint *)0x0) || ((*puVar2 & 7) != 5)) {
    FUN_002f8620(&local_e4,
                 "opencv-sequence-tree instance should contain a field \"sequences\" that should be a sequence"
                );
    FUN_002f8620(&local_cc,"icvReadSeqTree");
    FUN_002f8620(local_b4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff2c,&local_e4,&local_cc,local_b4,0x1121);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_b4[0] != auStack_ac) {
      operator_delete(local_b4[0]);
    }
    if (local_cc != local_c4) {
      operator_delete(local_cc);
    }
    if (local_e4 != local_dc) {
      operator_delete(local_e4);
    }
  }
  local_120 = local_b4;
  uVar6 = puVar2[2];
  iVar7 = *(int *)(uVar6 + 0x18);
  FUN_002db5a8(uVar6,local_120,0);
  if (iVar7 < 1) {
    iVar12 = 0;
  }
  else {
    iVar11 = 0;
    iVar12 = 0;
    local_134 = 0;
    local_130 = 0;
    iVar10 = 0;
    do {
      uVar9 = local_a8;
      iVar3 = FUN_002fdc2c(param_1,local_a8,0);
      puVar2 = (uint *)FUN_002f8f4c(param_1,uVar9,"level");
      if (puVar2 == (uint *)0x0) {
        uVar9 = 0xffffffff;
LAB_002fe3f2:
        local_94[0] = 0x38;
        local_fc = local_f4;
        local_fc = (int *)std::__cxx11::string::_M_create((uint *)&local_fc,(uint)local_94);
        local_f4[0] = local_94[0];
        piVar13 = (int *)"All the sequence tree nodes should contain \"level\" field";
        piVar1 = local_fc;
        do {
          piVar14 = piVar1;
          iVar4 = piVar13[1];
          iVar5 = piVar13[2];
          iVar8 = piVar13[3];
          *piVar14 = *piVar13;
          piVar14[1] = iVar4;
          piVar14[2] = iVar5;
          piVar14[3] = iVar8;
          bVar15 = piVar13 != (int *)0x40c9d4;
          piVar13 = piVar13 + 4;
          piVar1 = piVar14 + 4;
        } while (bVar15);
        piVar14[4] = 0x6620226c;
        piVar14[5] = 0x646c6569;
        local_f8 = local_94[0];
        *(char *)((int)local_fc + local_94[0]) = '\0';
        local_100 = 0x66;
        builtin_strncpy(local_dc,"icvReadSeqTree",0xf);
        local_e0 = 0xe;
        local_e4 = local_dc;
        local_cc = local_c4;
        local_cc = (int *)std::__cxx11::string::_M_create((uint *)&local_cc,(uint)&local_100);
        local_c4[0] = local_100;
        memcpy(local_cc,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
               ,0x66);
        local_c8 = local_100;
        *(undefined1 *)((int)local_cc + local_100) = 0;
        FUN_002bfcc8(local_94,0xffffff2c,&local_fc,&local_e4,&local_cc,0x112f);
        FUN_002c01e0(local_94);
        FUN_002bfaa0(local_94);
        if (local_cc != local_c4) {
          operator_delete(local_cc);
        }
        if (local_e4 != local_dc) {
          operator_delete(local_e4);
        }
        if (local_fc != local_f4) {
          operator_delete(local_fc);
        }
      }
      else if ((*puVar2 & 7) == 1) {
        uVar9 = puVar2[2];
LAB_002fe3ee:
        if ((int)uVar9 < 0) goto LAB_002fe3f2;
      }
      else {
        if ((*puVar2 & 7) == 2) {
          uVar9 = VectorFloatToSigned(*(undefined8 *)(puVar2 + 2),(byte)(in_fpscr >> 0x16) & 3);
          goto LAB_002fe3ee;
        }
        uVar9 = 0x7fffffff;
      }
      if (iVar12 == 0) {
        iVar12 = iVar3;
      }
      if ((int)local_134 < (int)uVar9) {
        local_130 = iVar10;
        if (iVar10 == 0) {
          *(undefined4 *)(iVar3 + 8) = 0;
        }
        else {
          *(int *)(iVar10 + 0x14) = iVar3;
          *(undefined4 *)(iVar3 + 8) = 0;
        }
      }
      else {
        if ((int)uVar9 < (int)local_134) {
          do {
            local_134 = local_134 - 1;
            iVar10 = *(int *)(iVar10 + 0x10);
          } while (uVar9 != local_134);
          local_130 = *(int *)(iVar10 + 0x10);
          *(int *)(iVar3 + 8) = iVar10;
        }
        else {
          *(int *)(iVar3 + 8) = iVar10;
          if (iVar10 == 0) goto LAB_002fe35a;
        }
        *(int *)(iVar10 + 0xc) = iVar3;
      }
LAB_002fe35a:
      iVar10 = *(int *)(uVar6 + 0x1c);
      *(int *)(iVar3 + 0x10) = local_130;
      local_a8 = local_a8 + iVar10;
      if (local_a0 <= local_a8) {
        FUN_002db6e0(local_120,1);
      }
      iVar11 = iVar11 + 1;
      iVar10 = iVar3;
      local_134 = uVar9;
    } while (iVar7 != iVar11);
  }
  return iVar12;
}

