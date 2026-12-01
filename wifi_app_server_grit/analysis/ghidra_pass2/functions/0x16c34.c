
char sys_tx_checksum(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = '\0';
  for (pcVar1 = param_1; (int)pcVar1 - (int)param_1 < param_2; pcVar1 = pcVar1 + 1) {
    cVar2 = cVar2 + *pcVar1;
  }
  return cVar2;
}

