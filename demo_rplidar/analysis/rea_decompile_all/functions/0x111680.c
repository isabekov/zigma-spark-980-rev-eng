// rea decompile_all
// name: FUN_00111680
// address: 0x111680
// body: available
// range: 0x111680-0x11189f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11189c to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111680(float param_1,float param_2,char *param_3,float *param_4)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  runtime_error *this;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  void *pvVar9;
  void *pvVar10;
  int *piVar11;
  int *piVar12;
  void *pvVar13;
  int *piVar14;
  void *pvVar15;
  int *piVar16;
  float fVar17;
  float fVar18;
  char *local_58;
  float local_2c [2];
  
  local_2c[0] = param_2;
  if (*param_3 != '\0') {
    this = (runtime_error *)__cxa_allocate_exception(8);
    std::runtime_error::runtime_error(this,"Cannot erase from leaves");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
  }
  if ((((*(float *)(param_3 + 0x18) <= param_4[2]) && (*param_4 <= *(float *)(param_3 + 0x20))) &&
      (*(float *)(param_3 + 0x1c) <= param_4[3])) && (param_4[1] <= *(float *)(param_3 + 0x24))) {
    pcVar1 = param_3 + 0xc;
    local_58 = *(char **)pcVar1;
LAB_001116fa:
    if (local_58 != pcVar1) {
      while (pcVar5 = *(char **)(local_58 + 8), *pcVar5 != '\0') {
        if (*(float *)(pcVar5 + 4) != param_1) {
LAB_0011185e:
          local_58 = *(char **)local_58;
          goto LAB_001116fa;
        }
        pfVar6 = local_2c;
        pfVar8 = (float *)(pcVar5 + 8);
        while ((float *)(pcVar5 + 0xc) != pfVar8) {
          fVar18 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          fVar17 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          if (fVar17 != fVar18) goto LAB_0011185e;
        }
        if (*param_4 != *(float *)(pcVar5 + 0x18)) goto LAB_0011185e;
        pfVar8 = (float *)(pcVar5 + 0x1c);
        pfVar6 = param_4;
        while (pfVar6 = pfVar6 + 1, (float *)(pcVar5 + 0x28) != pfVar8) {
          fVar17 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          if (fVar17 != *pfVar6) goto LAB_0011185e;
        }
        pcVar5 = *(char **)local_58;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + -1;
        std::__detail::_List_node_base::_M_unhook();
        pvVar9 = *(void **)(local_58 + 8);
        if (pvVar9 != (void *)0x0) {
          puVar4 = *(void **)((int)pvVar9 + 0xc);
          while ((undefined4 *)((int)pvVar9 + 0xc) != puVar4) {
            pvVar10 = (void *)puVar4[2];
            puVar7 = (undefined4 *)*puVar4;
            if (pvVar10 != (void *)0x0) {
              piVar2 = (int *)((int)pvVar10 + 0xc);
              if (piVar2 != (int *)*piVar2) {
                piVar12 = (int *)*piVar2;
                do {
                  pvVar15 = (void *)piVar12[2];
                  piVar16 = (int *)*piVar12;
                  if (pvVar15 != (void *)0x0) {
                    piVar3 = (int *)((int)pvVar15 + 0xc);
                    if (piVar3 != (int *)*piVar3) {
                      piVar11 = (int *)*piVar3;
                      do {
                        pvVar13 = (void *)piVar11[2];
                        piVar14 = (int *)*piVar11;
                        if (pvVar13 != (void *)0x0) {
                          FUN_001111e8((int)pvVar13 + 0xc);
                          operator_delete(pvVar13,0x28);
                        }
                        operator_delete(piVar11);
                        piVar11 = piVar14;
                      } while (piVar3 != piVar14);
                    }
                    operator_delete(pvVar15,0x28);
                  }
                  operator_delete(piVar12);
                  piVar12 = piVar16;
                } while (piVar2 != piVar16);
              }
              operator_delete(pvVar10,0x28);
            }
            operator_delete(puVar4);
            puVar4 = puVar7;
          }
          operator_delete(pvVar9,0x28);
        }
        operator_delete(local_58);
        local_58 = pcVar5;
        if (pcVar5 == pcVar1) {
          return;
        }
      }
      FUN_00111680(param_1,local_2c[0],pcVar5,param_4);
      local_58 = *(char **)local_58;
      goto LAB_001116fa;
    }
  }
  return;
}

