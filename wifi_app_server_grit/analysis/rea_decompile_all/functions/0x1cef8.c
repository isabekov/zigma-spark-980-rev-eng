// rea decompile_all
// name: FUN_0001cef8
// address: 0x1cef8
// body: available
// range: 0x1cef8-0x1d1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0001cef8(int param_1,int param_2)

{
  byte bVar1;
  char *__dest;
  undefined4 uVar2;
  size_t sVar3;
  void *__dest_00;
  undefined1 *puVar4;
  char *__src;
  uint uVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  double param2;
  double local_50;
  char local_44 [32];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    bVar1 = *(byte *)(param_1 + 0xc);
    if (bVar1 != 8) {
      if (bVar1 < 9) {
        if (bVar1 == 2) {
          __dest = (char *)FUN_0001ccea(param_2,5);
          if (__dest == (char *)0x0) {
            return 0;
          }
          __src = "true";
        }
        else if (bVar1 == 4) {
          __dest = (char *)FUN_0001ccea(param_2,5);
          if (__dest == (char *)0x0) {
            return 0;
          }
          __src = "null";
        }
        else {
          if (bVar1 != 1) {
            return 0;
          }
          __dest = (char *)FUN_0001ccea(param_2,6);
          if (__dest == (char *)0x0) {
            return 0;
          }
          __src = "false";
        }
        strcpy(__dest,__src);
      }
      else {
        if (bVar1 == 0x20) {
          piVar7 = *(int **)(param_1 + 8);
          puVar4 = (undefined1 *)FUN_0001ccea(param_2,1);
          if (puVar4 == (undefined1 *)0x0) {
            return 0;
          }
          *puVar4 = 0x5b;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
          for (; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
            iVar8 = FUN_0001cef8(piVar7,param_2);
            if (iVar8 == 0) {
              return 0;
            }
            FUN_0001ccd2(param_2);
            if (*piVar7 != 0) {
              if (*(int *)(param_2 + 0x14) == 0) {
                iVar8 = 1;
              }
              else {
                iVar8 = 2;
              }
              puVar4 = (undefined1 *)FUN_0001ccea(param_2,iVar8 + 1);
              if (puVar4 == (undefined1 *)0x0) {
                return 0;
              }
              *puVar4 = 0x2c;
              if (*(int *)(param_2 + 0x14) == 0) {
                puVar6 = puVar4 + 1;
              }
              else {
                puVar6 = puVar4 + 2;
                puVar4[1] = 0x20;
              }
              *puVar6 = 0;
              *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar8;
            }
          }
          puVar4 = (undefined1 *)FUN_0001ccea(param_2,2);
          if (puVar4 == (undefined1 *)0x0) {
            return 0;
          }
          puVar4[1] = 0;
          *puVar4 = 0x5d;
        }
        else {
          if (bVar1 < 0x21) {
            if (bVar1 == 0x10) {
              uVar2 = FUN_0001cd6c(*(undefined4 *)(param_1 + 0x10));
              return uVar2;
            }
            return 0;
          }
          if (bVar1 != 0x40) {
            if (bVar1 != 0x80) {
              return 0;
            }
            if (*(char **)(param_1 + 0x10) == (char *)0x0) {
              return 0;
            }
            sVar3 = strlen(*(char **)(param_1 + 0x10));
            __dest_00 = (void *)FUN_0001ccea(param_2,sVar3 + 1);
            if (__dest_00 == (void *)0x0) {
              return 0;
            }
            memcpy(__dest_00,*(void **)(param_1 + 0x10),sVar3 + 1);
            return 1;
          }
          piVar7 = *(int **)(param_1 + 8);
          if (*(int *)(param_2 + 0x14) == 0) {
            iVar8 = 1;
          }
          else {
            iVar8 = 2;
          }
          puVar4 = (undefined1 *)FUN_0001ccea(param_2,iVar8 + 1);
          if (puVar4 == (undefined1 *)0x0) {
            return 0;
          }
          *puVar4 = 0x7b;
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
          if (*(int *)(param_2 + 0x14) != 0) {
            puVar4[1] = 10;
          }
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar8;
          while (piVar7 != (int *)0x0) {
            if (*(int *)(param_2 + 0x14) != 0) {
              puVar4 = (undefined1 *)FUN_0001ccea(param_2,*(undefined4 *)(param_2 + 0xc));
              if (puVar4 == (undefined1 *)0x0) {
                return 0;
              }
              for (puVar6 = puVar4; (uint)((int)puVar6 - (int)puVar4) < *(uint *)(param_2 + 0xc);
                  puVar6 = puVar6 + 1) {
                *puVar6 = 9;
              }
              *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + *(uint *)(param_2 + 0xc);
            }
            iVar8 = FUN_0001cd6c(piVar7[8],param_2);
            if (iVar8 == 0) {
              return 0;
            }
            FUN_0001ccd2(param_2);
            if (*(int *)(param_2 + 0x14) == 0) {
              iVar8 = 1;
            }
            else {
              iVar8 = 2;
            }
            puVar4 = (undefined1 *)FUN_0001ccea(param_2,iVar8);
            if (puVar4 == (undefined1 *)0x0) {
              return 0;
            }
            *puVar4 = 0x3a;
            if (*(int *)(param_2 + 0x14) != 0) {
              puVar4[1] = 9;
            }
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar8;
            iVar8 = FUN_0001cef8(piVar7,param_2);
            if (iVar8 == 0) {
              return 0;
            }
            FUN_0001ccd2(param_2);
            uVar9 = (uint)(*piVar7 != 0);
            if (*(int *)(param_2 + 0x14) != 0) {
              uVar9 = uVar9 + 1;
            }
            puVar4 = (undefined1 *)FUN_0001ccea(param_2,uVar9 + 1);
            if (puVar4 == (undefined1 *)0x0) {
              return 0;
            }
            puVar6 = puVar4;
            if (*piVar7 != 0) {
              puVar6 = puVar4 + 1;
              *puVar4 = 0x2c;
            }
            puVar4 = puVar6;
            if (*(int *)(param_2 + 0x14) != 0) {
              puVar4 = puVar6 + 1;
              *puVar6 = 10;
            }
            *puVar4 = 0;
            piVar7 = (int *)*piVar7;
            *(uint *)(param_2 + 8) = uVar9 + *(int *)(param_2 + 8);
          }
          if (*(int *)(param_2 + 0x14) == 0) {
            iVar8 = 2;
          }
          else {
            iVar8 = *(int *)(param_2 + 0xc) + 1;
          }
          puVar4 = (undefined1 *)FUN_0001ccea(param_2,iVar8);
          if (puVar4 == (undefined1 *)0x0) {
            return 0;
          }
          puVar6 = puVar4;
          if (*(int *)(param_2 + 0x14) != 0) {
            for (; (uint)((int)puVar6 - (int)puVar4) < *(int *)(param_2 + 0xc) - 1U;
                puVar6 = puVar6 + 1) {
              *puVar6 = 9;
            }
          }
          *puVar6 = 0x7d;
          puVar6[1] = 0;
        }
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
      }
      return 1;
    }
    param2 = *(double *)(param_1 + 0x18);
    if (param2 * 0.0 == 0.0) {
      uVar9 = sprintf(local_44,"%1.15g",param2);
      iVar8 = __isoc99_sscanf(local_44,&DAT_0002b65b,&local_50);
      if ((iVar8 != 1) || (param2 != local_50)) {
        uVar9 = sprintf(local_44,"%1.17g",param2);
      }
      if (0x19 < uVar9) {
        return 0;
      }
    }
    else {
      uVar9 = 4;
      strcpy(local_44,"null");
    }
    iVar8 = FUN_0001ccea(param_2,uVar9 + 1);
    if (iVar8 != 0) {
      for (uVar5 = 0; uVar9 != uVar5; uVar5 = uVar5 + 1) {
        *(char *)(iVar8 + uVar5) = local_44[uVar5];
      }
      *(undefined1 *)(iVar8 + uVar9) = 0;
      *(uint *)(param_2 + 8) = uVar9 + *(int *)(param_2 + 8);
      return 1;
    }
  }
  return 0;
}

