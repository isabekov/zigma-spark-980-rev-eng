
void read_policy_file(void)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  int iVar4;
  FILE *__stream;
  size_t __size;
  cJSON *object;
  cJSON_bool cVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char local_58 [4];
  undefined4 auStack_54 [2];
  undefined2 uStack_4c;
  char acStack_4a [9];
  undefined1 auStack_41 [45];
  
  pcVar9 = local_58;
  pcVar3 = "/tmp/clean_policy.json";
  do {
    pcVar8 = pcVar3;
    pcVar7 = pcVar9;
    uVar6 = *(undefined4 *)(pcVar8 + 4);
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
    *(undefined4 *)(pcVar7 + 4) = uVar6;
    pcVar9 = pcVar7 + 8;
    pcVar3 = pcVar8 + 8;
  } while (pcVar8 + 8 != "y.json");
  uVar2 = *(undefined2 *)(pcVar8 + 0xc);
  cVar1 = pcVar8[0xe];
  pcVar9[0] = 'y';
  pcVar9[1] = '.';
  pcVar9[2] = 'j';
  pcVar9[3] = 's';
  *(undefined2 *)(pcVar7 + 0xc) = uVar2;
  pcVar7[0xe] = cVar1;
  memset(auStack_41,0,0x29);
  iVar4 = access(local_58,4);
  if (iVar4 == 0) {
    __stream = fopen(local_58,"rb");
    if (__stream == (FILE *)0x0) {
      pcVar9 = "fopen clean policy error";
    }
    else {
      fseek(__stream,0,2);
      __size = ftell(__stream);
      fseek(__stream,0,0);
      pcVar9 = malloc(__size);
      if (pcVar9 != (char *)0x0) {
        fread(pcVar9,__size,1,__stream);
        object = cJSON_Parse(pcVar9);
        printf("size = %d,root = %s\n",__size,object);
        cVar5 = cJSON_HasObjectItem(object,"forbidden_zone_x");
        if (((cVar5 == 0) || (cVar5 = cJSON_HasObjectItem(object,"forbidden_zone_y"), cVar5 == 0))
           && (cVar5 = cJSON_HasObjectItem(object,"forbidden_zone_info"), cVar5 == 0)) {
          sys_log(3,"miss fobidden");
        }
        else {
          DAT_0004a244 = 1;
          sys_log(1,"set rep forbidden usleep");
          usleep(150000);
          FUN_0001ec74(object);
        }
        cVar5 = cJSON_HasObjectItem(object,"laser_wall_line_x");
        if ((cVar5 == 0) || (cVar5 = cJSON_HasObjectItem(object,"laser_wall_line_y"), cVar5 == 0)) {
          sys_log(3,"miss virtual");
        }
        else {
          DAT_0004a245 = 1;
          sys_log(1,"set rep virtual");
          FUN_0001fb84(object);
        }
        FUN_0001fd80(object);
        fclose(__stream);
        free(pcVar9);
        cJSON_Delete(object);
        return;
      }
      pcVar9 = "malloc clean policy error";
    }
    sys_log(3,pcVar9);
  }
  else {
    sys_log(3,"file is not exist: %s",local_58);
  }
  return;
}

