
void FUN_00111680(float param_1,float param_2,char *param_3,float *param_4)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  runtime_error *this_;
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
    this_ = (runtime_error *)((runtime_error *)__cxa_allocate_exception(8));
    std__runtime_error__runtime_error(this_,"Cannot erase from leaves");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this_,std__runtime_error__typeinfo,std__runtime_error___runtime_error);
  }
  if ((((*(float *)(param_3 + 0x18) <= param_4[2]) && (*param_4 <= *(float *)(param_3 + 0x20))) &&
      (*(float *)(param_3 + 0x1c) <= param_4[3])) && (param_4[1] <= *(float *)(param_3 + 0x24))) {
    pcVar1 = (char *)(param_3 + 0xc);
    local_58 = (char *)(*(char **)pcVar1);
LAB_001116fa:
    if (local_58 != pcVar1) {
      while (pcVar5 = (char *)(*(char **)(local_58 + 8)), *pcVar5 != '\0') {
        if (*(float *)(pcVar5 + 4) != param_1) {
LAB_0011185e:
          local_58 = (char *)(*(char **)local_58);
          goto LAB_001116fa;
        }
        pfVar6 = (float *)(local_2c);
        pfVar8 = (float *)((float *)(pcVar5 + 8));
        while ((float *)(pcVar5 + 0xc) != pfVar8) {
          fVar18 = *pfVar6;
          pfVar6 = (float *)(pfVar6 + 1);
          fVar17 = *pfVar8;
          pfVar8 = (float *)(pfVar8 + 1);
          if (fVar17 != fVar18) goto LAB_0011185e;
        }
        if (*param_4 != *(float *)(pcVar5 + 0x18)) goto LAB_0011185e;
        pfVar8 = (float *)((float *)(pcVar5 + 0x1c));
        pfVar6 = (float *)(param_4);
        while (pfVar6 = (float *)(pfVar6 + 1), (float *)(pcVar5 + 0x28) != pfVar8) {
          fVar17 = *pfVar8;
          pfVar8 = (float *)(pfVar8 + 1);
          if (fVar17 != *pfVar6) goto LAB_0011185e;
        }
        pcVar5 = (char *)(*(char **)local_58);
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + -1;
        std____detail___List_node_base___M_unhook();
        pvVar9 = (void *)(*(void **)(local_58 + 8));
        if (pvVar9 != (void *)0x0) {
          puVar4 = (undefined4 *)(*(void **)((int)pvVar9 + 0xc));
          while ((undefined4 *)((int)pvVar9 + 0xc) != puVar4) {
            pvVar10 = (void *)((void *)puVar4[2]);
            puVar7 = (undefined4 *)((undefined4 *)*puVar4);
            if (pvVar10 != (void *)0x0) {
              piVar2 = (int *)((int *)((int)pvVar10 + 0xc));
              if (piVar2 != (int *)*piVar2) {
                piVar12 = (int *)((int *)*piVar2);
                do {
                  pvVar15 = (void *)((void *)piVar12[2]);
                  piVar16 = (int *)((int *)*piVar12);
                  if (pvVar15 != (void *)0x0) {
                    piVar3 = (int *)((int *)((int)pvVar15 + 0xc));
                    if (piVar3 != (int *)*piVar3) {
                      piVar11 = (int *)((int *)*piVar3);
                      do {
                        pvVar13 = (void *)((void *)piVar11[2]);
                        piVar14 = (int *)((int *)*piVar11);
                        if (pvVar13 != (void *)0x0) {
                          FUN_001111e8((undefined4 *)((undefined4 *)((int)pvVar13 + 0xc)));
                          operator_delete_ov2(pvVar13,0x28);
                        }
                        operator_delete(piVar11);
                        piVar11 = (int *)(piVar14);
                      } while (piVar3 != piVar14);
                    }
                    operator_delete_ov2(pvVar15,0x28);
                  }
                  operator_delete(piVar12);
                  piVar12 = (int *)(piVar16);
                } while (piVar2 != piVar16);
              }
              operator_delete_ov2(pvVar10,0x28);
            }
            operator_delete(puVar4);
            puVar4 = (undefined4 *)(puVar7);
          }
          operator_delete_ov2(pvVar9,0x28);
        }
        operator_delete(local_58);
        local_58 = (char *)(pcVar5);
        if (pcVar5 == pcVar1) {
          return;
        }
      }
      FUN_00111680(param_1,local_2c[0],(char *)(pcVar5),(float *)(param_4));
      local_58 = (char *)(*(char **)local_58);
      goto LAB_001116fa;
    }
  }
  return;
}

