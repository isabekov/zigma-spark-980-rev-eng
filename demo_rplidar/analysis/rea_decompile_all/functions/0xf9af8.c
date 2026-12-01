// rea decompile_all
// name: FUN_000f9af8
// address: 0xf9af8
// body: available
// range: 0xf9af8-0xf9cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f9af8(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int local_48;
  undefined1 local_31;
  uint local_30;
  uint local_2c [2];
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar7 = 0;
    do {
      sVar2 = read(param_1[1],(void *)((int)local_2c + iVar7 + -4),4 - iVar7);
      iVar7 = iVar7 + sVar2;
      if (sVar2 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
    } while (iVar7 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&local_30);
  }
  if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
    uVar3 = (uint)*(byte *)(param_1 + 2);
  }
  else {
    uVar3 = (**(code **)*param_1)(param_1);
  }
  if (uVar3 != 0) {
    iVar10 = param_2[1];
    iVar7 = iVar10 - *param_2 >> 3;
    uVar3 = iVar7 * -0x55555555;
    if (uVar3 < local_30) {
      FUN_000f9978(param_2,local_30 + iVar7 * 0x55555555);
    }
    else if (local_30 < uVar3) {
      iVar7 = *param_2 + local_30 * 0x18;
      if (iVar10 != iVar7) {
        pvVar8 = (void *)(iVar7 + 8);
        iVar9 = iVar7;
        do {
          puVar1 = (undefined4 *)((int)pvVar8 + -8);
          iVar9 = iVar9 + 0x18;
          bVar11 = (void *)*puVar1 != pvVar8;
          pvVar8 = (void *)((int)pvVar8 + 0x18);
          if (bVar11) {
            operator_delete((void *)*puVar1);
          }
        } while (iVar10 != iVar9);
      }
      param_2[1] = iVar7;
    }
    if (local_30 != 0) {
      uVar3 = 0;
      local_48 = 0;
      while( true ) {
        if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
          uVar4 = (uint)*(byte *)(param_1 + 2);
        }
        else {
          uVar4 = (**(code **)*param_1)(param_1);
        }
        if (uVar4 == 0) break;
        iVar7 = *param_2;
        if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
          iVar10 = 0;
          do {
            sVar2 = read(param_1[1],(void *)((int)local_2c + iVar10),4 - iVar10);
            iVar10 = iVar10 + sVar2;
            if (sVar2 < 1) {
              *(undefined1 *)(param_1 + 2) = 0;
              pcVar6 = *(code **)*param_1;
              if (pcVar6 != (code *)&LAB_000f4144_1) goto LAB_000f9c24;
              goto LAB_000f9bee;
            }
          } while (iVar10 < 4);
        }
        else {
          (**(code **)(*param_1 + 0xc))(param_1,local_2c);
        }
        pcVar6 = *(code **)*param_1;
        if (pcVar6 == (code *)&LAB_000f4144_1) {
LAB_000f9bee:
          if ((char)param_1[2] != '\0') {
LAB_000f9c2c:
            std::__cxx11::string::resize((uint)(iVar7 + local_48),(char)local_2c[0]);
            if (local_2c[0] != 0) {
              uVar4 = 0;
              do {
                if (*(code **)(*param_1 + 4) == FUN_000f4d3c + 1) {
                  sVar2 = read(param_1[1],&local_31,1);
                  if (sVar2 < 1) {
                    *(undefined1 *)(param_1 + 2) = 0;
                  }
                }
                else {
                  (**(code **)(*param_1 + 4))(param_1,&local_31,1);
                }
                if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
                  uVar5 = (uint)*(byte *)(param_1 + 2);
                }
                else {
                  uVar5 = (**(code **)*param_1)(param_1);
                }
                if (uVar5 == 0) break;
                *(undefined1 *)(*(int *)(iVar7 + local_48) + uVar4) = local_31;
                uVar4 = uVar4 + 1;
              } while (uVar4 < local_2c[0]);
            }
          }
        }
        else {
LAB_000f9c24:
          iVar10 = (*pcVar6)(param_1);
          if (iVar10 != 0) goto LAB_000f9c2c;
        }
        uVar3 = uVar3 + 1;
        local_48 = local_48 + 0x18;
        if (local_30 <= uVar3) {
          return;
        }
      }
    }
  }
  return;
}

