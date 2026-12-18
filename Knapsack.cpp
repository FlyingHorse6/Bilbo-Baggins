// Knapsack.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <vector>
#include <array>
#include <random>

//Genetic operators

int fitness(vector<int> chromosome)
{
    int weight = 0;
    int value = 0;

    for (int i = 0; i < items.size(); i++) 
    {
        if (chromosome[i] == 1) 
        {
            weight += items[i].weight;
            value += items[i].value;
        }
    }
    if (weight > capacidad)
    {
        return 0;
    }
    return value;
}
// Defining a struct for an item (weight, value)
struct item
{
    int weight;
    int value;
};

 // Mutación :3
void mutation(std::vector<int>& chromosome, std::mt19937 & gen) {
    std::uniform_real_distribution<> dist(0.0, 1.0);

    for (int i = 0; i < chromosome.size(); i++) 
    {
        if (dist(gen) < 0.05) 
        {
            chromosome[i] = 1 - chromosome[i];
        }
    }
}
//--------------------------------------

//void fitness() {
//    //constraint penalties
//   
//}
//
//void selection(pop, fitness, k = 3)
//{
//
//}
//
//void arithmetic_cross(p1, p2)
//{
//
//}
//
//void mutate(x)
//{}

//void alg()
//{
//    for (int i = 1; i <= n; i++)
//    {
//        for (int j = W; j >= w[i]; j--)
//        {
//            f[j] = max(f[j], f[j - w[i]] + v[i]);
//        }
//    }
//}



int main()
{
    int capacidad = 10;
    int poblacion = 10;
    int generaciones = 50;

    std::random_device rd;
    std::mt19937 gen(rd());

    // Vector con items - Tal vez 5 items idk
    std::vector<Item> cosas = { {5, 9}, {5, 3}, {4, 7}, {8, 5}, {2, 4} };

   // El cromosoma 
   //Tal vez bool?? Nie wiem
    std::vector<int> chromosome = { 0,0,0,0,0 };
    std::uni_dist<> bit(0, 1);
    for (int i = 0; i < items.size(); i++) 
    {
        chromosome.push_back(dist(gen));
    }
    return chromosome;

    // 1. Generar población
    std::vector<std::vector<int>> poblacion;
    for (int i = 0; i < poblacion; i++) 
    {
        poblacion.push_back(generateChromosome(gen));
    }

    //iteeracion
    for (int g = 0; g < generaciones; g++) {

        std::vector<std::vector<int>> n_poblacion;

        int bestie = 0;

        for (int i = 1; i < poblacion; i++)
        {
            if (fitness(poblacion[i]) > fitness(poblacion[bestie]))
            {
                bestie = i;
            }
        }

  
        n_poblacion.push_back(poblacion[bestie]);

        //Nuevos cromosomas???????????

        //Selección
        vector<int> padres
        ( vector<vector<int>> &poblacion, mt19937 & gen )

        {
            uni_int<> dist(0, pop_size - 1);

            int a = dist(gen);
            int b = dist(gen);

            if (fitness(population[a]) > fitness(population[b]))
                return population[a];

            return population[b];
        }

        // Crossover
        std::vector<int> crossover(
            std::vector<int> parent1,
            std::vector<int> parent2,
            std::mt19937 & gen)
        {

            std::uni_dist<> dist(1, items.size() - 1);
            int point = dist(gen);
            std::vector<int> child;
            std::uniform_int_distribution<> dist(1, items.size() - 1);

            for (int i = 0; i < items.size(); i++) {
                if (i < point)
                    child.push_back(parent1[i]);
                else
                    child.push_back(parent2[i]);
            }
            return child;
        }

        int mejorcito = 0;

        for (int i = 1; i < poblacion; i++)
        {
            if (fitness(poblacion[i]) > fitness(poblacion[mejorcito]))
            {
                mejorcito = i;
            }
        }

        // 4. resultados
        int t_weight = 0;
        int t_value = 0;

        std::cout << "Results";

        for (int i = 0; i < items.size(); i++) {
            if (poblacion[mejorcito][i] == 1) {
                std::cout << "Item " << i + 1 << "\n";

                t_weight += items[i].weight;
                t_value += items[i].value;
            }
            std::cout << "Weight: " << t_weight << "\n";
            std::cout << "Value: " << t_value << "\n";

            return 0;
        }

        //-----------------


        //Ponemos el random number generator with a fixed seed aquí

        //Acá bien arbitratio
        int seed = 42;
        std::mt19937 gen(seed);

        // rodzina
        std::vector<int> padres
        (
            int seed = 30;
            std::mt19937 gen(seed);
            )
        {
            std::uniform_int_distribution<> dist(0,  - 1);

            int a = dist(gen);
            int b = dist(gen);

            if (fitness(poblacion[a]) > fitness(poblacion[b]))
                return blacion[a];

            return poblacion[b];
        }

    }

    // El rango
    //std::uni_dist<int> dist(1, 10);
    //int r = dist(gen);

    //// 3. Generar numeritos (producienod la misma secuencia en cada iteración)
    //for (int i = 0; i < 10; ++i)
    //    chromosome[i] = dis(gen);
    //for (auto i : chromosome)
    //    cout << i << " ";

    

    // Asignar cada item con peso y valor aleatorios ¯\_(ツ)_/¯

    // Imprimimos todos los items para verifikacja

   

    // Imprimimos el cromosoma

    //Población (la colección de cromosomas) <


    //Knapsack capacity

//    int knapsack_capacity;
//
//    //Problem data
//    double weight, value;
//    std::vector<double> item1 = { weight,value };
//    std::vector<double> item2 = { weight,value };
//    std::vector<double> item3 = { weight,value };
//
//    std::mt19937 weight(time(0)), value(time(0));
//
//   
//
//
//    //Parameter definition and population initialization
//    double pop_size, generations, xmin, xmax, crossoverProb, mutationst, mutationStd;
//    
//  
//   
//
//
//    //Chromosomes
// 
//
//    std::cout << "Hello World!\n";
//
//    //Evolution loop
//
//    //Visualization
//   /* std::random_device rd;
//    std::mt19937 gen(rd());*/
//
//   
//
//    std::uni_dist<> bit(0, 1);
//
//    for (int i = 0; i < pop_size; i++) {
//        std::vector<int> chromosome;
//
//        for (int j = 0; j < items.size(); j++) {
//            chromosome.push_back(bit(gen));
//        }
//
//        population.push_back(chromosome);
//    }
//
//    // 2. Generations
//    for (int g = 0; g < GENERATIONS; g++) {
//
//        // Find best chromosome
//        int bestIndex = 0;
//
//        for (int i = 1; i < pop_size; i++) {
//            if (fitness(population[i]) >
//                fitness(population[bestIndex])) {
//                bestIndex = i;
//            }
//        }
//
//        // Elitism
//        std::vector<std::vector<int>> newPopulation;
//        newPopulation.push_back(population[bestIndex]);
//
//        // Create children
//        while (newPopulation.size() < pop_size) {
//
//            // Selection
//            std::vector<int> parent1 = selectParent(population, gen);
//            std::vector<int> parent2 = selectParent(population, gen);
//
//            // Crossover
//            std::vector<int> child = crossover(parent1, parent2, gen);
//
//            // Mutation
//            mutation(child, gen);
//
//            newPopulation.push_back(child);
//        }
//
//        population = newPopulation;
//    }
//
//    // 3. Find final best solution
//    int bestIndex = 0;
//
//    for (int i = 1; i < pop_size; i++) {
//        if (fitness(population[i]) >
//            fitness(population[bestIndex])) {
//            bestIndex = i;
//        }
//    }
//
//    std::vector<int> best = population[bestIndex];
//
//    int totalWeight = 0;
//    int totalValue = 0;
//
//   
//      
//    }
//
//    std::cout << "\nTotal weight: " << totalWeight << " kg";
//    std::cout << "\nTotal value: " << totalValue << "\n";
//
//    return 0;
//
//}
//
//}
//
//

