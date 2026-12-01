// rea decompile_all
// name: FUN_002885f8
// address: 0x2885f8
// body: available
// range: 0x2885f8-0x289267 inclusive
// range: 0x289360-0x289edb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x289ed8 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002885f8(int *param_1,uint param_2,uint *param_3,uint param_4,int param_5,char param_6,
                 int param_7)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  void *__src;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint local_104;
  int local_100;
  uint local_fc;
  int *local_f8;
  uint local_e8;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [4];
  undefined2 local_b8;
  undefined1 local_b6;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  if (*(code **)(*param_1 + 0x14) == (code *)&LAB_0027fa90_1) {
    uVar15 = param_1[1] & 0x3fff0000;
  }
  else {
    uVar15 = (**(code **)(*param_1 + 0x14))();
  }
  local_e8 = param_4 & 0xfff;
  if (uVar15 == 0x10000) {
    if (-1 < param_5) {
      FUN_00282598(&local_dc,&DAT_003efd0c);
      FUN_00282598(&local_c4,"create");
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x58e);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
    }
    puVar13 = (uint *)param_1[2];
    if (param_6 != '\0') {
      if (-1 < (int)(*puVar13 << 0x11)) {
        if (*(code **)(*param_1 + 0x34) == (code *)&LAB_0027fac4_1) {
          uVar15 = (uint)param_1[1] >> 0x1f;
        }
        else {
          uVar15 = (**(code **)(*param_1 + 0x34))(param_1);
        }
        if (uVar15 == 0) {
          if (*(code **)(*param_1 + 0x30) == (code *)&LAB_0027fabc_1) {
            if (param_1[1] << 1 < 0) goto LAB_002891f2;
          }
          else {
            iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
            if (iVar1 != 0) goto LAB_002891f2;
          }
        }
        else {
LAB_002891f2:
          FUN_00282598(&local_dc,"!fixedType() && !fixedSize()");
          FUN_00282598(&local_c4,"create");
          FUN_00282598(&local_ac,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                      );
          FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x594);
          FUN_002c01e0(local_94);
          FUN_002bfaa0(local_94);
          if (local_ac != local_a4) {
            operator_delete(local_ac);
          }
          if (local_c4 != local_bc) {
            operator_delete(local_c4);
          }
          if (local_dc != local_d4) {
            operator_delete(local_dc);
          }
        }
        FUN_00060490(puVar13);
      }
      if (((((param_2 == 2) && (puVar13[1] == 2)) && (puVar13[4] != 0)) &&
          ((local_e8 == (*puVar13 & 0xfff) && (puVar13[2] == param_3[1])))) &&
         (puVar13[3] == *param_3)) {
        return;
      }
    }
    if (*(code **)(*param_1 + 0x34) == (code *)&LAB_0027fac4_1) {
      if (-1 < param_1[1]) goto LAB_00288ce0;
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x34))(param_1);
      if (iVar1 == 0) goto LAB_00288ce0;
    }
    uVar15 = *puVar13;
    if ((((int)local_e8 >> 3) + 1 == ((uVar15 & 0xfff) >> 3) + 1) &&
       ((param_7 >> (param_1[1] & 0xffU)) << 0x1f < 0)) {
      local_e8 = uVar15 & 0xfff;
    }
    else if (local_e8 != (uVar15 & 0xfff)) {
      FUN_00282598(&local_dc,"CV_MAT_TYPE(mtype) == m.type()");
      FUN_00282598(&local_c4,"create");
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5a2);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
    }
LAB_00288ce0:
    if (*(code **)(*param_1 + 0x30) == (code *)&LAB_0027fabc_1) {
      uVar15 = (param_1[1] & 0x7fffffffU) >> 0x1e;
    }
    else {
      uVar15 = (**(code **)(*param_1 + 0x30))(param_1);
    }
    if (uVar15 != 0) {
      if (param_2 != puVar13[1]) {
        FUN_00282598(&local_dc,"m.dims == dims");
        FUN_00282598(&local_c4,"create");
        FUN_00282598(&local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5a6);
        FUN_002c01e0(local_94);
        FUN_002bfaa0(local_94);
        if (local_ac != local_a4) {
          operator_delete(local_ac);
        }
        if (local_c4 != local_bc) {
          operator_delete(local_c4);
        }
        if (local_dc != local_d4) {
          operator_delete(local_dc);
        }
      }
      if (0 < (int)param_2) {
        uVar15 = 0;
        puVar9 = param_3 + -1;
        do {
          puVar9 = puVar9 + 1;
          if (*(uint *)(puVar13[10] + uVar15 * 4) != *puVar9) {
            local_94[0] = 0x15;
            local_dc = local_d4;
            local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
            local_d4[0] = local_94[0];
            *local_dc = 0x69732e6d;
            local_dc[1] = 0x6a5b657a;
            local_dc[2] = 0x3d3d205d;
            local_dc[3] = 0x7a697320;
            local_dc[4] = 0x6a5b7365;
            *(char *)(local_dc + 5) = ']';
            local_bc[0] = 'c';
            local_bc[1] = 'r';
            local_bc[2] = 'e';
            local_bc[3] = 'a';
            local_d8 = local_94[0];
            *(char *)((int)local_dc + local_94[0]) = '\0';
            local_b6 = 0;
            local_b8 = 0x6574;
            local_e0 = 0x61;
            local_c0 = 6;
            local_c4 = local_bc;
            local_ac = local_a4;
            local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
            local_a4[0] = local_e0;
            memcpy(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                   ,0x61);
            local_a8 = local_e0;
            *(undefined1 *)((int)local_ac + local_e0) = 0;
            FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5a8);
            FUN_002c01e0(local_94);
            FUN_002bfaa0(local_94);
            if (local_ac != local_a4) {
              operator_delete(local_ac);
            }
            if (local_c4 != local_bc) {
              operator_delete(local_c4);
            }
            if (local_dc != local_d4) {
              operator_delete(local_dc);
            }
          }
          uVar15 = uVar15 + 1;
        } while (param_2 != uVar15);
      }
    }
    FUN_00284354(puVar13,param_2,param_3,local_e8);
    return;
  }
  if (uVar15 == 0x20000) {
    if (-1 < param_5) {
      FUN_00282598(&local_dc,&DAT_003efd0c);
      FUN_00282598(&local_c4,"create");
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5b0);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
    }
    if ((local_e8 != (param_1[1] & 0xfffU)) &&
       ((local_e8 >> 3 != 0 || (-1 < (param_7 >> (param_1[1] & 0xffU)) << 0x1f)))) {
      FUN_00282598(&local_dc,
                   "mtype == type0 || (CV_MAT_CN(mtype) == 1 && ((1 << type0) & fixedDepthMask) != 0)"
                  );
      FUN_00282598(&local_c4,"create");
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5b2);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
    }
    if (param_2 == 2) {
      if ((*param_3 == param_1[4]) && (param_3[1] == param_1[3])) {
        return;
      }
      if (((param_6 != '\0') && (*param_3 == param_1[3])) && (param_1[4] == param_3[1])) {
        return;
      }
    }
    FUN_00282598(&local_dc,
                 "dims == 2 && ((sizes[0] == sz.height && sizes[1] == sz.width) || (allowTransposed && sizes[0] == sz.width && sizes[1] == sz.height))"
                );
    FUN_00282598(&local_c4,"create");
    FUN_00282598(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5b4);
    FUN_002c01e0(local_94);
    goto LAB_00288ffc;
  }
  if ((uVar15 - 0x30000 & 0xfffeffff) != 0) {
    if (uVar15 == 0xa0000) {
      FUN_00282598(&local_dc,"This method is not implemented for oclMat yet");
      FUN_00282598(&local_c4,"create");
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(local_94,0xffffff2b,&local_dc,&local_c4,&local_ac,0x60c);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
LAB_0028916a:
      local_f8 = local_d4;
      FUN_00282598(&local_dc,"k == STD_VECTOR_MAT");
      FUN_00282598(&local_c4,"create");
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x615);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_f8) {
        operator_delete(local_dc);
      }
    }
    else {
      if (uVar15 == 0) {
        FUN_00282598(&local_dc,"create() called for the missing output array");
        FUN_00282598(&local_c4,"create");
        FUN_00282598(&local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x611);
        FUN_002c01e0(local_94);
        goto LAB_00288ffc;
      }
      if (uVar15 != 0x50000) goto LAB_0028916a;
    }
    piVar2 = (int *)param_1[2];
    if (-1 < param_5) {
      iVar1 = *piVar2;
      if ((piVar2[1] - iVar1 >> 3) * -0x49249249 <= param_5) {
        FUN_00282598(&local_dc,"i < (int)v.size()");
        FUN_00282598(&local_c4,"create");
        FUN_00282598(&local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x62f);
        FUN_002c01e0(local_94);
        FUN_002bfaa0(local_94);
        if (local_ac != local_a4) {
          operator_delete(local_ac);
        }
        if (local_c4 != local_bc) {
          operator_delete(local_c4);
        }
        if (local_dc != local_d4) {
          operator_delete(local_dc);
        }
        iVar1 = *piVar2;
      }
      puVar13 = (uint *)(iVar1 + param_5 * 0x38);
      if (param_6 == '\0') goto LAB_002886ac;
      if (-1 < *(int *)(iVar1 + param_5 * 0x38) << 0x11) {
        if (*(code **)(*param_1 + 0x34) == (code *)&LAB_0027fac4_1) {
          uVar15 = (uint)param_1[1] >> 0x1f;
        }
        else {
          uVar15 = (**(code **)(*param_1 + 0x34))(param_1);
        }
        if (uVar15 == 0) {
          if (*(code **)(*param_1 + 0x30) == (code *)&LAB_0027fabc_1) {
            if (param_1[1] << 1 < 0) goto LAB_00289912;
          }
          else {
            iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
            if (iVar1 != 0) goto LAB_00289912;
          }
        }
        else {
LAB_00289912:
          FUN_00282598(&local_dc,"!fixedType() && !fixedSize()");
          FUN_00282598(&local_c4,"create");
          FUN_00282598(&local_ac,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                      );
          FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x636);
          FUN_002c01e0(local_94);
          FUN_002bfaa0(local_94);
          if (local_ac != local_a4) {
            operator_delete(local_ac);
          }
          if (local_c4 != local_bc) {
            operator_delete(local_c4);
          }
          if (local_dc != local_d4) {
            operator_delete(local_dc);
          }
        }
        FUN_00060490(puVar13);
      }
      if ((((param_2 == 2) && (puVar13[1] == 2)) &&
          ((puVar13[4] != 0 && ((local_e8 == (*puVar13 & 0xfff) && (puVar13[2] == param_3[1]))))))
         && (puVar13[3] == *param_3)) {
        return;
      }
LAB_002886ac:
      iVar1 = *param_1;
      if (*(code **)(iVar1 + 0x34) == (code *)&LAB_0027fac4_1) {
        uVar15 = (uint)param_1[1] >> 0x1f;
      }
      else {
        uVar15 = (**(code **)(iVar1 + 0x34))(param_1);
        iVar1 = *param_1;
      }
      if (uVar15 != 0) {
        iVar8 = ((int)local_e8 >> 3) + 1;
        if ((((*puVar13 & 0xfff) >> 3) + 1 == iVar8) &&
           ((param_7 >> (param_1[1] & 0xffU)) << 0x1f < 0)) {
          local_e8 = *puVar13 & 0xfff;
        }
        else {
          if (*(code **)(iVar1 + 0x34) == (code *)&LAB_0027fac4_1) {
            uVar15 = (uint)param_1[1] >> 0x1f;
          }
          else {
            uVar15 = (**(code **)(iVar1 + 0x34))(param_1);
          }
          if ((uVar15 != 0) &&
             ((((*puVar13 & 0xfff) >> 3) + 1 != iVar8 ||
              (-1 < (param_7 >> (param_1[1] & 0xffU)) << 0x1f)))) {
            FUN_00282598(&local_dc,
                         "!fixedType() || (CV_MAT_CN(mtype) == m.channels() && ((1 << CV_MAT_TYPE(flags)) & fixedDepthMask) != 0)"
                        );
            FUN_00282598(&local_c4,"create");
            FUN_00282598(&local_ac,
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                        );
            FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x644);
            FUN_002c01e0(local_94);
            FUN_002bfaa0(local_94);
            if (local_ac != local_a4) {
              operator_delete(local_ac);
            }
            if (local_c4 != local_bc) {
              operator_delete(local_c4);
            }
            if (local_dc != local_d4) {
              operator_delete(local_dc);
            }
          }
          iVar1 = *param_1;
        }
      }
      if (*(code **)(iVar1 + 0x30) == (code *)&LAB_0027fabc_1) {
        uVar15 = (param_1[1] & 0x7fffffffU) >> 0x1e;
      }
      else {
        uVar15 = (**(code **)(iVar1 + 0x30))(param_1);
      }
      if (uVar15 != 0) {
        if (param_2 != puVar13[1]) {
          FUN_00282598(&local_dc,"m.dims == dims");
          FUN_00282598(&local_c4,"create");
          FUN_00282598(&local_ac,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                      );
          FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x648);
          FUN_002c01e0(local_94);
          FUN_002bfaa0(local_94);
          if (local_ac != local_a4) {
            operator_delete(local_ac);
          }
          if (local_c4 != local_bc) {
            operator_delete(local_c4);
          }
          if (local_dc != local_d4) {
            operator_delete(local_dc);
          }
        }
        if (0 < (int)param_2) {
          uVar15 = 0;
          puVar9 = param_3 + -1;
          do {
            puVar9 = puVar9 + 1;
            if (*(uint *)(puVar13[10] + uVar15 * 4) != *puVar9) {
              FUN_00282598(&local_dc,"m.size[j] == sizes[j]");
              FUN_00282598(&local_c4,"create");
              FUN_00282598(&local_ac,
                           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                          );
              FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x64a);
              FUN_002c01e0(local_94);
              FUN_002bfaa0(local_94);
              if (local_ac != local_a4) {
                operator_delete(local_ac);
              }
              if (local_c4 != local_bc) {
                operator_delete(local_c4);
              }
              if (local_dc != local_d4) {
                operator_delete(local_dc);
              }
            }
            uVar15 = uVar15 + 1;
          } while (param_2 != uVar15);
        }
      }
      FUN_00284354(puVar13,param_2,param_3,local_e8);
      return;
    }
    if (param_2 == 2) {
      uVar3 = *param_3;
      uVar15 = param_3[1];
      if ((uVar3 == 1) || (uVar15 == 1)) goto LAB_002893e2;
      if (uVar15 * uVar3 != 0) goto LAB_00289368;
    }
    else {
LAB_00289368:
      FUN_00282598(&local_dc,
                   "dims == 2 && (sizes[0] == 1 || sizes[1] == 1 || sizes[0]*sizes[1] == 0)");
      FUN_00282598(&local_c4,"create");
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x61c);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
      uVar3 = *param_3;
      uVar15 = param_3[1];
LAB_002893e2:
      if (0 < (int)(uVar15 * uVar3)) {
        local_fc = (uVar3 + uVar15) - 1;
        goto LAB_002893f2;
      }
    }
    local_fc = 0;
LAB_002893f2:
    iVar1 = piVar2[1] - *piVar2;
    uVar15 = (iVar1 >> 3) * -0x49249249;
    if (*(code **)(*param_1 + 0x30) == (code *)&LAB_0027fabc_1) {
      uVar3 = (param_1[1] & 0x7fffffffU) >> 0x1e;
    }
    else {
      uVar3 = (**(code **)(*param_1 + 0x30))(param_1);
    }
    uVar3 = uVar3 ^ 1;
    if (uVar15 == local_fc) {
      uVar3 = uVar3 | 1;
    }
    if ((uVar3 & 0xff) == 0) {
      FUN_00282598(&local_dc,"!fixedSize() || len == len0");
      FUN_00282598(&local_c4,"create");
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x61f);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
    }
    FUN_00288550(piVar2,local_fc);
    if (*(code **)(*param_1 + 0x34) == (code *)&LAB_0027fac4_1) {
      uVar3 = (uint)param_1[1] >> 0x1f;
    }
    else {
      uVar3 = (**(code **)(*param_1 + 0x34))(param_1);
    }
    if (uVar3 == 0) {
      return;
    }
    uVar3 = param_1[1];
    if (local_fc <= uVar15) {
      return;
    }
    local_100 = *piVar2;
    do {
      uVar16 = *(uint *)(local_100 + iVar1);
      puVar13 = (uint *)(local_100 + iVar1);
      if ((uVar16 & 0xfff) != (uVar3 & 0xfff)) {
        if (puVar13[4] != 0) {
          uVar14 = puVar13[1];
          if ((int)uVar14 < 3) {
            iVar12 = puVar13[2] * puVar13[3];
          }
          else {
            if ((int)uVar14 < 9) {
              iVar8 = 0;
              iVar12 = 1;
            }
            else {
              iVar8 = 0;
              iVar12 = 1;
              iVar5 = puVar13[10] + 0x74;
              do {
                iVar8 = iVar8 + 8;
                HintPreloadData(iVar5);
                iVar12 = *(int *)(iVar5 + -0x58) *
                         *(int *)(iVar5 + -0x5c) *
                         *(int *)(iVar5 + -0x60) *
                         *(int *)(iVar5 + -100) *
                         *(int *)(iVar5 + -0x68) *
                         *(int *)(iVar5 + -0x6c) * *(int *)(iVar5 + -0x70) * *(int *)(iVar5 + -0x74)
                         * iVar12;
                iVar5 = iVar5 + 0x20;
              } while ((uVar14 - 9 & 0xfffffff8) + 8 != iVar8);
            }
            piVar4 = (int *)(puVar13[10] + iVar8 * 4);
            do {
              iVar8 = iVar8 + 1;
              iVar12 = *piVar4 * iVar12;
              piVar4 = piVar4 + 1;
            } while (iVar8 < (int)uVar14);
          }
          if (iVar12 != 0) {
            FUN_00282598(&local_dc,"v[j].empty()");
            FUN_00282598(&local_c4,"create");
            FUN_00282598(&local_ac,
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                        );
            FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x628);
            FUN_002c01e0(local_94);
            FUN_002bfaa0(local_94);
            if (local_ac != local_a4) {
              operator_delete(local_ac);
            }
            if (local_c4 != local_bc) {
              operator_delete(local_c4);
            }
            if (local_dc != local_d4) {
              operator_delete(local_dc);
            }
            local_100 = *piVar2;
            uVar16 = *(uint *)(local_100 + iVar1);
            puVar13 = (uint *)(local_100 + iVar1);
          }
        }
        *puVar13 = uVar16 & 0xfffff000 | uVar3 & 0xfff;
      }
      uVar15 = uVar15 + 1;
      iVar1 = iVar1 + 0x38;
    } while (uVar15 < local_fc);
    return;
  }
  if (param_2 == 2) {
    uVar16 = *param_3;
    uVar3 = param_3[1];
    if ((uVar16 == 1) || (uVar3 == 1)) goto LAB_00288948;
    if (uVar3 * uVar16 != 0) goto LAB_002888ce;
LAB_00289058:
    local_104 = 0;
  }
  else {
LAB_002888ce:
    FUN_00282598(&local_dc,"dims == 2 && (sizes[0] == 1 || sizes[1] == 1 || sizes[0]*sizes[1] == 0)"
                );
    FUN_00282598(&local_c4,"create");
    FUN_00282598(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5ba);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
    uVar16 = *param_3;
    uVar3 = param_3[1];
LAB_00288948:
    if ((int)(uVar3 * uVar16) < 1) goto LAB_00289058;
    local_104 = (uVar16 + uVar3) - 1;
  }
  piVar2 = (int *)param_1[2];
  if (uVar15 == 0x40000) {
    if (param_5 < 0) {
      if (*(code **)(*param_1 + 0x30) == (code *)&LAB_0027fabc_1) {
        uVar15 = (param_1[1] & 0x7fffffffU) >> 0x1e;
      }
      else {
        uVar15 = (**(code **)(*param_1 + 0x30))(param_1);
      }
      if (uVar15 != 0) {
        if ((piVar2[1] - *piVar2 >> 2) * -0x55555555 == local_104) {
          return;
        }
        FUN_00282598(&local_dc,"!fixedSize() || len == vv.size()");
        FUN_00282598(&local_c4,"create");
        FUN_00282598(&local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5c3);
        FUN_002c01e0(local_94);
        FUN_002bfaa0(local_94);
        if (local_ac != local_a4) {
          operator_delete(local_ac);
        }
        if (local_c4 != local_bc) {
          operator_delete(local_c4);
        }
        if (local_dc != local_d4) {
          operator_delete(local_dc);
        }
      }
      puVar10 = (undefined4 *)piVar2[1];
      iVar1 = (int)puVar10 - *piVar2 >> 2;
      uVar15 = iVar1 * -0x55555555;
      if (uVar15 < local_104) {
        FUN_00204aec(piVar2,local_104 + iVar1 * 0x55555555);
        return;
      }
      if (uVar15 <= local_104) {
        return;
      }
      puVar11 = (undefined4 *)(*piVar2 + local_104 * 0xc);
      for (puVar7 = puVar11; puVar10 != puVar7; puVar7 = puVar7 + 3) {
        if ((void *)*puVar7 != (void *)0x0) {
          operator_delete((void *)*puVar7);
        }
      }
      piVar2[1] = (int)puVar11;
      return;
    }
    iVar1 = *piVar2;
    if ((piVar2[1] - iVar1 >> 2) * -0x55555555 <= param_5) {
      FUN_00282598(&local_dc,"i < (int)vv.size()");
      FUN_00282598(&local_c4,"create");
      FUN_00282598(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5c7);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
      iVar1 = *piVar2;
    }
    piVar2 = (int *)(iVar1 + param_5 * 0xc);
  }
  else if (-1 < param_5) {
    FUN_00282598(&local_dc,&DAT_003efd0c);
    FUN_00282598(&local_c4,"create");
    FUN_00282598(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5cb);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
  }
  uVar16 = param_1[1];
  uVar3 = uVar16 & 0xfff;
  uVar15 = uVar3;
  if (local_e8 == uVar3) {
    uVar15 = local_e8;
  }
  if ((local_e8 != uVar3) &&
     (((local_e8 >> 3) + 1 != ((int)uVar15 >> 3) + 1 || (-1 < (param_7 >> (uVar15 & 0xff)) << 0x1f))
     )) {
    FUN_00282598(&local_dc,
                 "mtype == type0 || (CV_MAT_CN(mtype) == CV_MAT_CN(type0) && ((1 << type0) & fixedDepthMask) != 0)"
                );
    FUN_00282598(&local_c4,"create");
    FUN_00282598(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5ce);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
  }
  iVar1 = ((int)uVar15 >> 3) + 1 << (0xba50U >> ((uVar16 & 7) << 1) & 3);
  if (*(code **)(*param_1 + 0x30) == (code *)&LAB_0027fabc_1) {
    uVar15 = (param_1[1] & 0x7fffffffU) >> 0x1e;
  }
  else {
    uVar15 = (**(code **)(*param_1 + 0x30))(param_1);
  }
  if ((uVar15 != 0) && (uVar15 = __aeabi_uidiv(piVar2[1] - *piVar2,iVar1), uVar15 != local_104)) {
    FUN_00282598(&local_dc,"!fixedSize() || len == ((vector<uchar>*)v)->size() / esz");
    FUN_00282598(&local_c4,"create");
    FUN_00282598(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x5d1);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
  }
  if (iVar1 == 0x10) {
    uVar15 = piVar2[1] - *piVar2 >> 4;
    if (uVar15 < local_104) {
      FUN_002833e4(piVar2,local_104 - uVar15);
      return;
    }
    if (local_104 < uVar15) {
      piVar2[1] = *piVar2 + local_104 * 0x10;
      return;
    }
    return;
  }
  if (iVar1 < 0x11) {
    if (iVar1 == 4) {
      pvVar6 = (void *)piVar2[1];
      uVar15 = (int)pvVar6 - *piVar2 >> 2;
      if (local_104 <= uVar15) {
        if (local_104 < uVar15) {
          piVar2[1] = *piVar2 + local_104 * 4;
          return;
        }
        return;
      }
      local_104 = local_104 - uVar15;
      if (local_104 <= (uint)(piVar2[2] - (int)pvVar6 >> 2)) {
        memset(pvVar6,0,local_104 * 4);
        piVar2[1] = (int)((int)pvVar6 + local_104 * 4);
        return;
      }
      if (0x3fffffff - uVar15 < local_104) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::_M_default_append");
      }
      uVar3 = uVar15;
      if (uVar15 < local_104) {
        uVar3 = local_104;
      }
      uVar16 = uVar3 + uVar15;
      if (uVar16 < 0x40000000 && !CARRY4(uVar3,uVar15)) {
        uVar15 = 0;
        pvVar6 = (void *)0x0;
        if (uVar16 == 0) goto LAB_00289e84;
        uVar15 = uVar16 * 4;
      }
      else {
        uVar15 = 0xfffffffc;
      }
      pvVar6 = operator_new(uVar15);
LAB_00289e84:
      __src = (void *)*piVar2;
      uVar3 = piVar2[1] - (int)__src;
      if (uVar3 >> 2 != 0) {
        memmove(pvVar6,__src,uVar3);
        __src = (void *)*piVar2;
      }
      memset((void *)((int)pvVar6 + uVar3),0,local_104 * 4);
      if (__src != (void *)0x0) {
        operator_delete(__src);
      }
      *piVar2 = (int)pvVar6;
      piVar2[2] = uVar15 + (int)pvVar6;
      piVar2[1] = (int)((int)((int)pvVar6 + uVar3) + local_104 * 4);
      return;
    }
    if (iVar1 < 5) {
      if (iVar1 == 2) {
        uVar15 = piVar2[1] - *piVar2 >> 1;
        if (uVar15 < local_104) {
          FUN_00282ef8(piVar2,local_104 - uVar15);
          return;
        }
        if (local_104 < uVar15) {
          piVar2[1] = *piVar2 + local_104 * 2;
          return;
        }
        return;
      }
      if (2 < iVar1) {
        iVar1 = piVar2[1] - *piVar2;
        uVar15 = iVar1 * -0x55555555;
        if (uVar15 < local_104) {
          FUN_00282fd4(piVar2,local_104 + iVar1 * 0x55555555);
          return;
        }
        if (local_104 < uVar15) {
          piVar2[1] = *piVar2 + local_104 * 3;
          return;
        }
        return;
      }
      if (iVar1 == 1) {
        FUN_00282e40(piVar2,local_104);
        return;
      }
    }
    else {
      if (iVar1 == 8) {
        uVar15 = piVar2[1] - *piVar2 >> 3;
        if (uVar15 < local_104) {
          FUN_002831e4(piVar2,local_104 - uVar15);
          return;
        }
        if (local_104 < uVar15) {
          piVar2[1] = *piVar2 + local_104 * 8;
          return;
        }
        return;
      }
      if (iVar1 == 0xc) {
        iVar1 = piVar2[1] - *piVar2 >> 2;
        uVar15 = iVar1 * -0x55555555;
        if (uVar15 < local_104) {
          FUN_002832c8(piVar2,local_104 + iVar1 * 0x55555555);
          return;
        }
        if (local_104 < uVar15) {
          piVar2[1] = *piVar2 + local_104 * 0xc;
          return;
        }
        return;
      }
      if (iVar1 == 6) {
        iVar1 = piVar2[1] - *piVar2 >> 1;
        uVar15 = iVar1 * -0x55555555;
        if (uVar15 < local_104) {
          FUN_002830c4(piVar2,local_104 + iVar1 * 0x55555555);
          return;
        }
        if (local_104 < uVar15) {
          piVar2[1] = *piVar2 + local_104 * 6;
          return;
        }
        return;
      }
    }
  }
  else {
    if (iVar1 == 0x30) {
      iVar1 = piVar2[1] - *piVar2 >> 4;
      uVar15 = iVar1 * -0x55555555;
      if (uVar15 < local_104) {
        FUN_00283868(piVar2,local_104 + iVar1 * 0x55555555);
        return;
      }
      if (local_104 < uVar15) {
        piVar2[1] = *piVar2 + local_104 * 0x30;
        return;
      }
      return;
    }
    if (iVar1 < 0x31) {
      if (iVar1 == 0x20) {
        uVar15 = piVar2[1] - *piVar2 >> 5;
        if (uVar15 < local_104) {
          FUN_00283608(piVar2,local_104 - uVar15);
          return;
        }
        if (local_104 < uVar15) {
          piVar2[1] = *piVar2 + local_104 * 0x20;
          return;
        }
        return;
      }
      if (iVar1 == 0x24) {
        iVar1 = piVar2[1] - *piVar2 >> 2;
        uVar15 = iVar1 * 0x38e38e39;
        if (uVar15 < local_104) {
          FUN_00283718(piVar2,local_104 + iVar1 * -0x38e38e39);
          return;
        }
        if (local_104 < uVar15) {
          piVar2[1] = *piVar2 + local_104 * 0x24;
          return;
        }
        return;
      }
      if (iVar1 == 0x18) {
        iVar1 = piVar2[1] - *piVar2 >> 3;
        uVar15 = iVar1 * -0x55555555;
        if (uVar15 < local_104) {
          FUN_002834d4(piVar2,local_104 + iVar1 * 0x55555555);
          return;
        }
        if (local_104 < uVar15) {
          piVar2[1] = *piVar2 + local_104 * 0x18;
          return;
        }
        return;
      }
    }
    else {
      if (iVar1 == 0x80) {
        uVar15 = piVar2[1] - *piVar2 >> 7;
        if (uVar15 < local_104) {
          FUN_00283b20(piVar2,local_104 - uVar15);
          return;
        }
        if (local_104 < uVar15) {
          piVar2[1] = *piVar2 + local_104 * 0x80;
          return;
        }
        return;
      }
      if (iVar1 < 0x81) {
        if (iVar1 == 0x40) {
          uVar15 = piVar2[1] - *piVar2 >> 6;
          if (uVar15 < local_104) {
            FUN_002839d0(piVar2,local_104 - uVar15);
            return;
          }
          if (local_104 < uVar15) {
            piVar2[1] = *piVar2 + local_104 * 0x40;
            return;
          }
          return;
        }
      }
      else {
        if (iVar1 == 0x100) {
          uVar15 = piVar2[1] - *piVar2 >> 8;
          if (uVar15 < local_104) {
            FUN_00283c34(piVar2,local_104 - uVar15);
            return;
          }
          if (local_104 < uVar15) {
            piVar2[1] = *piVar2 + local_104 * 0x100;
            return;
          }
          return;
        }
        if (iVar1 == 0x200) {
          uVar15 = piVar2[1] - *piVar2 >> 9;
          if (uVar15 < local_104) {
            FUN_00283d4c(piVar2,local_104 - uVar15);
            return;
          }
          if (local_104 < uVar15) {
            piVar2[1] = *piVar2 + local_104 * 0x200;
            return;
          }
          return;
        }
      }
    }
  }
  FUN_002bfb84(&local_dc,
               "Vectors with element size %d are not supported. Please, modify OutputArray::create()\n"
               ,iVar1);
  FUN_00282598(&local_c4,"create");
  FUN_00282598(&local_ac,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
              );
  FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x605);
  FUN_002c01e0(local_94);
LAB_00288ffc:
  FUN_002bfaa0(local_94);
  if (local_ac != local_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != local_bc) {
    operator_delete(local_c4);
  }
  if (local_dc == local_d4) {
    return;
  }
  operator_delete(local_dc);
  return;
}

