#include <stdio.h>

int main (int argc, char *argv[]) {

    float cal[5][3][3]={0};
    char nombres[5][20];

    char asignaturas[3][20]={"Fisica",
                             "Quimica",
                             "Calculo"};

    int opc = 0, opc2 = 0;

    int contE=0;
    int selE=0;

    do{
        printf("Seleccione una opcion:\n");
        printf("1.Registrar estudiante\n");
        printf("2.Regitrar calificaciones\n");
        printf("3.Promedios por estudiante\n");
        printf("4.Promedios por asignatura\n");
        printf("5.Calificacion mas alta y baja por estudiante\n");
        printf("6.Calificacion mas alta y baja por asignatura\n");
        printf("7.Estudiantes aprobados y reprobados por asignatura\n");
        printf(">> ");
        scanf("%d",&opc);

        switch (opc)
        {
        case 1:
            printf("Registre el nombre del estudiante %d:\n",contE+1);
            getchar();
            fgets(nombres[contE],20,stdin);
            contE++;
            break;
        case 2:
            printf("Seleccione el estudiante al que desea registrar las calificaciones:\n");
            
            for (int i = 0; i < contE; i++)
            {
                printf("%d.%s",i,nombres[i]);
            }
            scanf("%d",&selE);

            printf("Ingrese las calificaciones");
            printf("%s\n",asignaturas[0]);
            printf("Nota 1: ");
            scanf("%f",&cal[selE][0][0]);
            printf("Nota 2: ");
            scanf("%f",&cal[selE][0][1]);
            printf("Nota 3: ");
            scanf("%f",&cal[selE][0][2]);
            

           
            break;
        
        default:
            break;
        }





        printf("Desea seleccionar otra opcion? 1.Si/2.No: ");
        scanf("%d",&opc2);
    }while(opc2==1);






    return 0;
}