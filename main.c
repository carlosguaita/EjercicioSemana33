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
    float prom[5][3] = {0};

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
            printf("Ingrese las calificaciones del estudiante %s",nombres[selE]);

            for (int i = 0; i < 3; i++)
            {
                
                printf("%s\n",asignaturas[i]);
                for (int j = 0; j < 3; j++)
                {
                    printf("Nota %d: ",j+1);
                    scanf("%f",&cal[selE][i][j]);
                    prom[selE][i]+=cal[selE][i][j];
                }
                prom[selE][i]/=3;
            }
            
            break;
        case 3:
                float auxProm=0;
                printf("Promedios por alumno:\n");
                printf("%s\t\t%s\t\t%s\t\tPromedio\t\tNombre\n",asignaturas[0],
                                                              asignaturas[1],
                                                              asignaturas[2]);
                for (int i = 0; i < contE; i++)
                {
                    auxProm = (prom[i][0] + prom[i][1] + prom[i][2])/3;
                    printf("%.2f\t\t%.2f\t\t%.2f\t\t%.2f\t\t%s",prom[i][0],
                                                                prom[i][1],
                                                                prom[i][2],
                                                                auxProm,
                                                                nombres[i]);
                }
                break;
        
        default:
            break;
        }





        printf("Desea seleccionar otra opcion? 1.Si/2.No: ");
        scanf("%d",&opc2);
    }while(opc2==1);






    return 0;
}