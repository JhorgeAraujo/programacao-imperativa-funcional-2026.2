#include <stdio.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r)
{
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return base * altura;
}

float perimetro(Retangulo r)
{
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return 2.0 * (base + altura);
}

int contemPonto(Retangulo r, Ponto p)
{
    if (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
        p.y >= r.inf_esq.y && p.y <= r.sup_dir.y)
    {
        return 1;
    }
    return 0;
}

int main() {
    Retangulo r1, r2;
    Ponto p;

    printf("Digite x e y do ponto inferior esquerdo do retangulo: ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);

    printf("Digite x e y do ponto superior direito do retangulo: ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    printf("Digite x e y do ponto a testar: ");
    scanf("%f %f", &p.x, &p.y);

    printf("\nArea: %.2f\n", area(r1));
    printf("Perimetro: %.2f\n", perimetro(r1));

    if (contemPonto(r1, p))
    {
        printf("O ponto esta dentro do retangulo.\n");
    }
    else
    {
        printf("O ponto esta fora do retangulo.\n");
    }

    r2 = r1;
    printf("\nCopia r2 -> Inf Esq: (%.2f, %.2f) | Sup Dir: (%.2f, %.2f)\n",
           r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);

    return 0;
}