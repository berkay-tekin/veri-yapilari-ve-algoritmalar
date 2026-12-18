#include <stdio.h>
#include <stdlib.h>

typedef struct  {
    int data;
    struct BTREE *left;
    struct BTREE *right;
} BTREE;

BTREE *createNode(int value) {
    BTREE *newNode = (BTREE *)malloc(sizeof(BTREE));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void addNode(BTREE **root, int value) {
    if (*root == NULL) {
        *root = createNode(value);
    } else {
        if (value < (*root)->data) {
            addNode(&((*root)->left), value);
        } else {
            addNode(&((*root)->right), value);
        }
    }
}

// İkili arama ağacından verilen değeri silen void fonksiyon
void deleteNode(BTREE **root, int value) {
    // Ağaç boşsa ya da aranan düğüm yoksa çık
    if (*root == NULL) {
        return;
    }

    // Aranan değer, kök düğümün solundaysa sol alt ağaçta ara
    if (value < (*root)->data) {
        deleteNode(&((*root)->left), value);
    }
        // Aranan değer, kök düğümün sağındaysa sağ alt ağaçta ara
    else if (value > (*root)->data) {
        deleteNode(&((*root)->right), value);
    }
        // Aranan değer bulunduğunda (value == (*root)->data)
    else {
        // Düğüm yapraksa (çocuğu yoksa)
        if ((*root)->left == NULL && (*root)->right == NULL) {
            free(*root);       // Belleği temizle
            *root = NULL;      // İşaretçiyi NULL yap
        }
        // Düğüm sadece sağ çocuğa sahipse
        else if ((*root)->left == NULL) {
            BTREE *temp = *root;          // Mevcut düğümü geçici sakla
            *root = (*root)->right;       // Sağ çocuğu köke bağla
            free(temp);           // Eski düğümü sil
        }
        // Düğümün en az sol çocuğu varsa (tek sol ya da her iki çocuk varsa)
        else {
            //ağaçtan en küçük değeri (inorder successor) bul
            BTREE *minRight = (*root)->right;
            while (minRight != NULL && minRight->left != NULL) {
                minRight = minRight->left;
            }
            // Silinecek düğümün verisini, bu en küçük değerle değiştir
            (*root)->data = minRight->data;
            // En küçük değeri barındıran düğümü ağaçtan sil
            deleteNode(&((*root)->right), minRight->data);
        }
    }
}

void findMinValue(BTREE *root) {
    if(root == NULL) {
        printf("Agac bos.\n") ;
        return ;
    }

    BTREE *current = root ;
    while(current -> left != NULL){
        current = current -> left ;
    }
    printf("Agactaki minumum deger : %d\n", current->data);
}

void findMaxValue(BTREE *root) {
    if(root == NULL) {
        printf("Agac bos.\n");
        return ;
    }

    BTREE *current = root ;
    while(current -> right != NULL){
        current = current -> right ;
    }

    printf("Agactaki maksimum deger : %d\n",current -> data ) ;
}



void searchNode(BTREE *root,int value ) {
    if(root == NULL) {
        printf("%d degeri agacta bulunamadi.\n",value) ;
        return ;
    }
    if(root -> data == value) {
        printf("%d degeri agacta bulundu.\n",value) ;
        return;
    }

    if(value < root -> data){
        searchNode(root -> left ,value) ;
    }
    else {
        searchNode(root -> right, value) ;
    }
}

int treeHeight(BTREE *root) {
    if(root == NULL) {
        return -1;
    }
    int leftHeight = treeHeight(root -> left ) ;
    int rightHeight = treeHeight(root -> right) ;

    if(leftHeight > rightHeight){
        return leftHeight + 1 ;
    }
    else {
        return rightHeight + 1 ;
    }
}

int areTreesEquals(BTREE *root1,BTREE *root2) {
    if(root1 == NULL && root2 == NULL){
        return 1 ;
    }
    if(root1 == NULL || root2 == NULL) {
        return 0 ;
    }
    return(root1 -> data == root2 -> data)&&areTreesEquals(root1->left,root2->left)&&areTreesEquals(root1->right,root2->right);
}

int countLeaves(BTREE *root){
    if(root == NULL){
        return 0 ;
    }

    if(root -> left == NULL && root -> right == NULL){
        return 1 ;
    }

    return countLeaves(root -> left) + countLeaves(root -> right) ;
}


void preorder(BTREE *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(BTREE *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(BTREE *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int countNodes(BTREE *root) {
    if(root == NULL) {
        return 0 ;
    }
    return 1 + countNodes(root -> left ) + countNodes(root -> right) ;
}

void deleteTree(BTREE **root ) {
    if(*root == NULL) {
        return ;
    }

    deleteTree(&((*root)-> left));
    deleteTree(&((*root)-> right));

    printf("%d dugumu siliniyor...\n",(*root)->data);
    free(*root) ;
    (*root) = NULL ;
}


int main(void) {
    BTREE *root = NULL;

    // addNode fonksiyonu ile dinamik ağaç oluşturuluyor
    addNode(&root, 10);
    addNode(&root, 5);
    addNode(&root, 15);
    addNode(&root, 3);
    addNode(&root, 7);
    addNode(&root,6);
    addNode(&root,8);

    printf("Preorder: \n");
    preorder(root);
    printf("\nInorder: \n");
    inorder(root);
    printf("\nPostorder: \n");
    postorder(root);

    printf("\nAgactaki Eleman Sayisi : %d \n",countNodes(root)) ;
    printf("Agac yuksekligi : %d\n", treeHeight(root)) ;
    printf("Agactaki yaprak sayisi : %d\n",countLeaves(root)) ;
    findMaxValue(root) ;
    findMinValue(root) ;

    BTREE *root2 = NULL ;
    addNode(&root2, 10);
    addNode(&root2, 5);
    addNode(&root2, 15);
    addNode(&root2, 3);
    addNode(&root2, 7);
    addNode(&root2,6);
    addNode(&root2,8);

    if(areTreesEquals(root,root2)){
        printf("Agaclar esit.\n");
    }
    else{
        printf("Agaclar esit degil !\n");
    }

    deleteNode(&root,7) ;
    deleteTree(&root) ;

    return 0;
}
