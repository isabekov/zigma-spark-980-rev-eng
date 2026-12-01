// rea decompile_all
// name: FUN_0023415c
// address: 0x23415c
// body: available
// range: 0x23415c-0x234387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0023437c) */

int FUN_0023415c(int param_1,int param_2)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int extraout_r3;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 auStack_c0 [4];
  undefined1 auStack_b0 [76];
  int *local_64;
  undefined1 *local_60;
  int local_5c;
  undefined4 local_54 [2];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar11 = *(int *)(param_2 + 4) + 0x52c;
  puVar10 = auStack_c0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x10) = param_1 + 4;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_60 = auStack_b0;
  FUN_0022da44(&local_4c,iVar11,0);
  local_64 = &local_34;
  FUN_0022da44(&local_40,iVar11,0x7fffffff);
  do {
    if (local_4c != local_48) {
      iVar11 = local_40;
      iVar3 = local_4c;
      if (local_40 == local_3c) goto LAB_0023427a;
      if (local_4c != local_40) goto LAB_002341c2;
      if (local_44 != local_38) goto LAB_002341c2;
      return param_1;
    }
    if (local_4c == local_40) {
      return param_1;
    }
    puVar10 = local_54;
    FUN_002524a8(puVar10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0xab);
    poVar2 = (ostream *)FUN_0024ffcc(puVar10);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
    iVar13 = 0x234215;
    iVar3 = FUN_002524ee(puVar10);
    iVar11 = extraout_r2;
    do {
      iVar8 = *(int *)(*(int *)(param_2 + 4) + 0x568);
      iVar6 = *(int *)(param_2 + 4) + 0x564;
      if (iVar8 == 0) break;
      iVar4 = iVar8;
      iVar12 = iVar6;
      do {
        if (*(int *)(iVar4 + 0x10) < iVar3) {
          iVar9 = *(int *)(iVar4 + 0xc);
        }
        else {
          iVar9 = *(int *)(iVar4 + 8);
          iVar12 = iVar4;
        }
        iVar4 = iVar9;
      } while (iVar9 != 0);
      local_5c = iVar6;
      if ((iVar6 == iVar12) || (iVar3 < *(int *)(iVar12 + 0x10))) break;
      iVar4 = iVar8;
      iVar12 = iVar6;
      do {
        if (*(int *)(iVar4 + 0x10) < iVar3) {
          iVar9 = *(int *)(iVar4 + 0xc);
        }
        else {
          iVar9 = *(int *)(iVar4 + 8);
          iVar12 = iVar4;
        }
        iVar4 = iVar9;
      } while (iVar9 != 0);
      if ((iVar6 != iVar12) && (*(int *)(iVar12 + 0x10) <= iVar3)) {
        if (*(int *)(iVar12 + 0x20) != 0) {
          iVar6 = *(int *)(iVar12 + 0x20);
          iVar3 = iVar12 + 0x1c;
          do {
            if (*(int *)(iVar6 + 0x10) < iVar13) {
              iVar4 = *(int *)(iVar6 + 0xc);
            }
            else {
              iVar4 = *(int *)(iVar6 + 8);
              iVar3 = iVar6;
            }
            iVar6 = iVar4;
          } while (iVar4 != 0);
          if ((iVar12 + 0x1c != iVar3) && (*(int *)(iVar3 + 0x10) <= iVar13)) {
            iVar3 = *(int *)(iVar11 + 0x18);
            uVar7 = *(undefined4 *)(iVar11 + 0x14);
            puVar10[1] = iVar3;
            *puVar10 = uVar7;
            if (iVar3 == 0) {
              iVar11 = local_5c;
LAB_00234306:
              iVar3 = iVar11;
              do {
                if (*(int *)(iVar8 + 0x10) < local_34) {
                  iVar13 = *(int *)(iVar8 + 0xc);
                }
                else {
                  iVar13 = *(int *)(iVar8 + 8);
                  iVar3 = iVar8;
                }
                iVar8 = iVar13;
              } while (iVar13 != 0);
              if ((iVar3 == iVar11) || (local_34 < *(int *)(iVar3 + 0x10))) goto LAB_00234324;
            }
            else {
              piVar5 = (int *)(iVar3 + 4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar5);
                bVar1 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar1);
              *piVar5 = *piVar5 + 1;
              DataMemoryBarrier(0x1b);
              iVar8 = *(int *)(*(int *)(param_2 + 4) + 0x568);
              iVar11 = *(int *)(param_2 + 4) + 0x564;
              if (iVar8 != 0) goto LAB_00234306;
LAB_00234324:
              iVar3 = std::__throw_out_of_range("map::at");
            }
            if (*(int *)(iVar3 + 0x20) == 0) {
LAB_00234352:
              iVar11 = 0x23435b;
              std::__throw_out_of_range("map::at");
            }
            else {
              iVar13 = *(int *)(iVar3 + 0x20);
              iVar11 = iVar3 + 0x1c;
              do {
                if (*(int *)(iVar13 + 0x10) < local_30) {
                  iVar8 = *(int *)(iVar13 + 0xc);
                }
                else {
                  iVar8 = *(int *)(iVar13 + 8);
                  iVar11 = iVar13;
                }
                iVar13 = iVar8;
              } while (iVar8 != 0);
              if ((iVar11 == iVar3 + 0x1c) || (local_30 < *(int *)(iVar11 + 0x10)))
              goto LAB_00234352;
            }
            FUN_000ed960(local_60,iVar11 + 0x20);
            FUN_00233f54(param_1,local_64,puVar10);
            if (puVar10[1] != 0) {
              FUN_0002eee8();
            }
          }
        }
        break;
      }
      std::__throw_out_of_range("map::at");
      iVar11 = extraout_r2_00;
      iVar3 = extraout_r3;
LAB_0023427a:
      if (iVar3 == iVar11) {
        return param_1;
      }
LAB_002341c2:
      iVar3 = *(int *)(iVar3 + 0x10);
      local_2c = local_44 + 0x14;
      iVar13 = *(int *)(local_44 + 0x10);
      iVar11 = local_44;
      local_34 = iVar3;
      local_30 = iVar13;
    } while (*(int *)(local_44 + 0x34) == 1);
    FUN_0022bb8c(&local_4c);
  } while( true );
}

