
undefined4 parse_factory_test(cJSON *param_1)

{
  uchar v;
  cJSON *pcVar1;
  int iVar2;
  char *__s1;
  
  if (param_1 == (cJSON *)0x0) {
    return 0xffffffff;
  }
  pcVar1 = cJSON_GetObjectItem(param_1,"FactoryTestMode");
  if (((pcVar1 != (cJSON *)0x0) && (pcVar1->type - 1U < 2)) &&
     (iVar2 = pcVar1->valueint, sys_log(1,"%s: %d",pcVar1->string,iVar2), iVar2 != 0)) {
    inform_grit_factory_mode('\x01');
  }
  pcVar1 = cJSON_GetObjectItem(param_1,"FactoryTestResult");
  if ((pcVar1 != (cJSON *)0x0) && (pcVar1->type == 0x10)) {
    __s1 = pcVar1->valuestring;
    sys_log(1,"%s: %s",pcVar1->string,__s1);
    iVar2 = strcmp(__s1,"successed");
    if (iVar2 == 0) {
      v = '\x02';
    }
    else {
      iVar2 = strcmp(__s1,"failed");
      if (iVar2 != 0) {
        return 0;
      }
      v = '\x03';
    }
    inform_grit_factory_mode(v);
  }
  return 0;
}

