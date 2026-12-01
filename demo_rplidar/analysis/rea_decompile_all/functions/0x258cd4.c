// rea decompile_all
// name: FUN_00258cd4
// address: 0x258cd4
// body: available
// range: 0x258cd4-0x258fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00258cd4(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_12;
  
  uVar2 = *param_1;
  uVar5 = param_1[1];
  uVar7 = param_1[2];
  uVar9 = param_1[3];
  uVar3 = param_1[4];
  uVar6 = param_1[5];
  uVar8 = param_1[6];
  iVar4 = FUN_00257f92(param_1,0x54);
  if (((iVar4 == 0) || (iVar4 = FUN_0025800c(param_1,&DAT_003ecf6c), iVar4 == 0)) ||
     (iVar4 = FUN_00259224(param_1), iVar4 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    uVar2 = 1;
  }
  else {
    *param_1 = uVar2;
    param_1[1] = uVar5;
    param_1[2] = uVar7;
    param_1[3] = uVar9;
    param_1[4] = uVar3;
    param_1[5] = uVar6;
    param_1[6] = uVar8;
    iVar4 = FUN_00257fc6(param_1,&DAT_003ecf74);
    if (((iVar4 == 0) || (iVar4 = FUN_00258ff0(param_1), iVar4 == 0)) ||
       ((iVar4 = FUN_00258ff0(param_1), iVar4 == 0 || (iVar4 = FUN_002584e0(param_1), iVar4 == 0))))
    {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 1;
    }
    else {
      *param_1 = uVar2;
      param_1[1] = uVar5;
      param_1[2] = uVar7;
      param_1[3] = uVar9;
      param_1[4] = uVar3;
      param_1[5] = uVar6;
      param_1[6] = uVar8;
      iVar4 = FUN_00257fc6(param_1,&DAT_003ecf78);
      if ((iVar4 == 0) || (iVar4 = FUN_00258566(param_1), iVar4 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 1;
      }
      else {
        *param_1 = uVar2;
        param_1[1] = uVar5;
        param_1[2] = uVar7;
        param_1[3] = uVar9;
        param_1[4] = uVar3;
        param_1[5] = uVar6;
        param_1[6] = uVar8;
        iVar4 = FUN_00257f92(param_1,0x54);
        if (((iVar4 == 0) || (iVar4 = FUN_00258ff0(param_1), iVar4 == 0)) ||
           (iVar4 = FUN_002584e0(param_1), iVar4 == 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          uVar2 = 1;
        }
        else {
          *param_1 = uVar2;
          param_1[1] = uVar5;
          param_1[2] = uVar7;
          param_1[3] = uVar9;
          param_1[4] = uVar3;
          param_1[5] = uVar6;
          param_1[6] = uVar8;
          iVar4 = FUN_00257fc6(param_1,&DAT_003ecf7c);
          if ((((iVar4 == 0) || (iVar4 = FUN_00259224(param_1), iVar4 == 0)) ||
              ((iVar4 = FUN_0025890e(param_1,0), iVar4 == 0 ||
               ((iVar4 = FUN_00257f92(param_1,0x5f), iVar4 == 0 ||
                (iVar4 = FUN_00258390(param_1), iVar4 == 0)))))) ||
             (iVar4 = FUN_00259224(param_1), iVar4 == 0)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            local_12 = (undefined1)((uint)uVar8 >> 0x10);
            FUN_002583ac(param_1,local_12);
            uVar2 = 1;
          }
          else {
            *param_1 = uVar2;
            param_1[1] = uVar5;
            param_1[2] = uVar7;
            param_1[3] = uVar9;
            param_1[4] = uVar3;
            param_1[5] = uVar6;
            param_1[6] = uVar8;
            iVar4 = FUN_00257f92(param_1,0x54);
            if (((iVar4 == 0) || (iVar4 = FUN_0025800c(param_1,&DAT_003ecf80), iVar4 == 0)) ||
               (iVar4 = FUN_00259224(param_1), iVar4 == 0)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              uVar2 = 1;
            }
            else {
              *param_1 = uVar2;
              param_1[1] = uVar5;
              param_1[2] = uVar7;
              param_1[3] = uVar9;
              param_1[4] = uVar3;
              param_1[5] = uVar6;
              param_1[6] = uVar8;
              iVar4 = FUN_00257fc6(param_1,&DAT_003ecf84);
              if ((iVar4 == 0) || (iVar4 = FUN_00258566(param_1), iVar4 == 0)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                uVar2 = 1;
              }
              else {
                *param_1 = uVar2;
                param_1[1] = uVar5;
                param_1[2] = uVar7;
                param_1[3] = uVar9;
                param_1[4] = uVar3;
                param_1[5] = uVar6;
                param_1[6] = uVar8;
                iVar4 = FUN_00257fc6(param_1,&DAT_003ecf88);
                if ((iVar4 == 0) || (iVar4 = FUN_002584e0(param_1), iVar4 == 0)) {
                  bVar1 = false;
                }
                else {
                  bVar1 = true;
                }
                if (bVar1) {
                  uVar2 = 1;
                }
                else {
                  *param_1 = uVar2;
                  param_1[1] = uVar5;
                  param_1[2] = uVar7;
                  param_1[3] = uVar9;
                  param_1[4] = uVar3;
                  param_1[5] = uVar6;
                  param_1[6] = uVar8;
                  iVar4 = FUN_00257f92(param_1,0x54);
                  if ((((iVar4 == 0) || (iVar4 = FUN_0025800c(param_1,&DAT_003ecf8c), iVar4 == 0))
                      || (iVar4 = FUN_00258ff0(param_1), iVar4 == 0)) ||
                     (iVar4 = FUN_002584e0(param_1), iVar4 == 0)) {
                    bVar1 = false;
                  }
                  else {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    uVar2 = 1;
                  }
                  else {
                    *param_1 = uVar2;
                    param_1[1] = uVar5;
                    param_1[2] = uVar7;
                    param_1[3] = uVar9;
                    param_1[4] = uVar3;
                    param_1[5] = uVar6;
                    param_1[6] = uVar8;
                    uVar2 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}

