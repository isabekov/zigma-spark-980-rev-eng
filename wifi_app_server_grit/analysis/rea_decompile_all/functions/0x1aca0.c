// rea decompile_all
// name: FUN_0001aca0
// address: 0x1aca0
// body: available
// range: 0x1aca0-0x1ad55 inclusive
// range: 0x1ad5c-0x1ae95 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0001aca0(void)

{
  uint uVar1;
  key_t __key;
  key_t kVar2;
  int iVar3;
  int __shmid;
  int *piVar4;
  char *pcVar5;
  uint *puVar6;
  uint *puVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  size_t unaff_r5;
  size_t sVar13;
  uint *puVar14;
  uint local_38 [5];
  
  __key = ftok("/",0xb);
  kVar2 = ftok("/",0xc);
  iVar3 = sys_sem_create(kVar2,2);
  if ((iVar3 != -1) || (iVar3 = sys_sem_get(kVar2,2), iVar3 != -1)) {
    __shmid = shmget(__key,0x64000,0x3b6);
    if (__shmid == -1) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      pcVar8 = "shmget: %s";
    }
    else {
      sys_log(0,"recv_map shm: key=0x%08x id=%d",__key,__shmid);
      puVar6 = shmat(__shmid,(void *)0x0,0);
      if (puVar6 != (uint *)0xffffffff) {
        puVar14 = puVar6 + 4;
LAB_0001ad28:
        do {
          sys_sem_wait(iVar3,1);
          puVar12 = local_38;
          puVar10 = puVar6;
          do {
            puVar7 = puVar10 + 2;
            uVar9 = puVar10[1];
            *puVar12 = *puVar10;
            uVar1 = local_38[0];
            puVar12[1] = uVar9;
            uVar9 = local_38[1];
            puVar12 = puVar12 + 2;
            puVar10 = puVar7;
          } while (puVar7 != puVar14);
          switch(local_38[0]) {
          case 0:
            sys_log(0,"recv_map: w=%d h=%d ox=%.2f oy=%.2f resolution=%.2f dx=%.2f dy=%.2f",
                    puVar6[4],puVar6[5],(double)(float)puVar6[6],(double)(float)puVar6[7],
                    (double)(float)puVar6[10],(double)(float)puVar6[8],(double)(float)puVar6[9]);
            uVar9 = local_38[1];
            puVar7 = malloc(local_38[1]);
            if (puVar7 == (uint *)0x0) {
              pcVar5 = "recv_map: malloc ERROR!";
              break;
            }
            puVar12 = puVar7;
            unaff_r5 = uVar9;
LAB_0001add4:
            puVar10 = puVar14;
LAB_0001add6:
            memcpy(puVar7,puVar10,uVar9);
            goto LAB_0001adda;
          case 1:
            sVar13 = local_38[1] + 4;
            puVar12 = malloc(sVar13);
            if (puVar12 != (uint *)0x0) {
LAB_0001ae3a:
              puVar7 = puVar12 + 1;
              *puVar12 = uVar9 >> 3;
              unaff_r5 = uVar9 + 4;
              goto LAB_0001add4;
            }
            pcVar5 = "recv_position: malloc ERROR!";
            uVar9 = sVar13;
            break;
          default:
            puVar12 = (uint *)0x0;
LAB_0001adda:
            sys_sem_signal(iVar3,0);
            recv_data(uVar1,unaff_r5,puVar12);
            free(puVar12);
            goto LAB_0001ad28;
          case 3:
            sVar13 = local_38[1] + 4;
            sys_log(1,"recv_path: count = %d",local_38[1] >> 3);
            puVar12 = malloc(sVar13);
            if (puVar12 != (uint *)0x0) goto LAB_0001ae3a;
            pcVar5 = "recv_path: malloc ERROR!";
            uVar9 = sVar13;
            break;
          case 4:
            uVar9 = local_38[1] - 0xc;
            unaff_r5 = local_38[1] + 0x10;
            sys_log(1,"recv_traj_path: count = %d",uVar9 / 0xc);
            puVar12 = malloc(unaff_r5);
            if (puVar12 != (uint *)0x0) {
              *puVar12 = uVar9 / 0xc;
              uVar11 = puVar6[5];
              puVar12[1] = *puVar14;
              puVar12[2] = uVar11;
              puVar12[3] = puVar6[6];
              puVar7 = puVar12 + 4;
              puVar10 = puVar6 + 7;
              goto LAB_0001add6;
            }
            pcVar5 = "recv_trajectory_path: malloc ERROR!\n";
            uVar9 = unaff_r5;
          }
          sys_log(3,pcVar5);
          sys_sem_signal(iVar3,0);
          unaff_r5 = uVar9;
        } while( true );
      }
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      pcVar8 = "receive_map_from_hoslam_app: %s";
    }
    sys_log(3,pcVar8,pcVar5);
  }
  return 0;
}

