#define pino1 6
#define pino2 7
#define pino3 8
#define pino4 9
#define pino5 5

#define saida1 10
#define saida2 11
#define saida3 12
#define saida4 13

void (*sequence_pointer[100])() = {vermelho, azul, amarelo, verde};
int sequence_int[100];
int quantity = 0;
int position = 0;
int random_num = 0;
int valor = 0;
bool permission = false;
bool end_game = false;

void setup()
{
  	Serial.begin(9800);
	pinMode(pino1, INPUT);
    pinMode(pino2, INPUT);
    pinMode(pino3, INPUT);
    pinMode(pino4, INPUT);
  	pinMode(pino5, INPUT);
  
  	pinMode(saida1, OUTPUT);
    pinMode(saida2, OUTPUT);
    pinMode(saida3, OUTPUT);
    pinMode(saida4, OUTPUT);

}

void loop(){
  if (digitalRead(pino5) == HIGH){
    quantity = 0;
	position = 0;
	random_num = 0;
	valor = 0;
	permission = false;
	end_game = false;
    delay(280);
    randomSeed(millis());//----------SEED----------//
    while(end_game != true){
    random_num = random(1,5);//------RANDOM------//
    sequence_int[quantity] = random_num;
    Serial.print(random_num);
      
      if (random_num == 1){
      	sequence_pointer[quantity] = vermelho;
      }
      else if (random_num == 2){
      	sequence_pointer[quantity] = azul;
      }
      else if (random_num == 3){
      	sequence_pointer[quantity] = amarelo;
      }
      else if (random_num == 4){
      	sequence_pointer[quantity] = verde;
      }
      
      quantity++; //---- INCREMENTA A QUANTIDADE DE ITENS
      
      for(int i = 0; i != quantity; i++){
    	sequence_pointer[i]();
      }
      
      while(true){ //------INPUT--DO--USUARIO--------
        if (digitalRead(pino1) == HIGH){
          valor = 1;
          vermelho();
          permission = true;}
        else if (digitalRead(pino2) == HIGH){
          valor = 2;
          azul();
          permission = true;}
        else if (digitalRead(pino3) == HIGH){
          valor = 3;
          amarelo();
          permission = true;
          }
        else if (digitalRead(pino4) == HIGH){
          valor = 4;
          verde();
          permission = true;
          }
        
        while(permission){
          	if (valor == sequence_int[position]){
              position++;
              permission = false;
          	}
          
          	else{
            	end_game = true;
                fim();
              	break;
            }
            
        }
        
        if ((position == quantity) || (end_game == true)){
          position = 0;
          break;}  
      }
 
    }
   }
}
  
  
  
  
  
//--------------------------------------------------------
void vermelho(){
	digitalWrite(saida1, HIGH);
    delay(1000);
    digitalWrite(saida1, LOW);
    delay(500);
}
void azul(){
	digitalWrite(saida2, HIGH);
    delay(1000);
    digitalWrite(saida2, LOW);
    delay(500);
}
void amarelo(){
	digitalWrite(saida3, HIGH);
    delay(1000);
    digitalWrite(saida3, LOW);
    delay(500);
}
void verde(){
	digitalWrite(saida4, HIGH);
    delay(1000);
    digitalWrite(saida4, LOW);
    delay(500);
}
void fim(){
  digitalWrite(saida1, HIGH);
  digitalWrite(saida2, HIGH);
  digitalWrite(saida3, HIGH);
  digitalWrite(saida4, HIGH);
  delay(250);
  digitalWrite(saida1, LOW);
  digitalWrite(saida2, LOW);
  digitalWrite(saida3, LOW);
  digitalWrite(saida4, LOW);
  delay(250);
  digitalWrite(saida1, HIGH);
  digitalWrite(saida2, HIGH);
  digitalWrite(saida3, HIGH);
  digitalWrite(saida4, HIGH);
  delay(250);
  digitalWrite(saida1, LOW);
  digitalWrite(saida2, LOW);
  digitalWrite(saida3, LOW);
  digitalWrite(saida4, LOW);
  delay(250);
  digitalWrite(saida1, HIGH);
  digitalWrite(saida2, HIGH);
  digitalWrite(saida3, HIGH);
  digitalWrite(saida4, HIGH);
  delay(250);
  digitalWrite(saida1, LOW);
  digitalWrite(saida2, LOW);
  digitalWrite(saida3, LOW);
  digitalWrite(saida4, LOW);
  delay(250);
}