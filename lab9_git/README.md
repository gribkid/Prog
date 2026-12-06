<h1 align="center" style="color: #965D6E">Практическое задание 9. Git</h1>

<br>


<h3><b style="color: #965D6E">Разделы на оценки</b></h3>

- [Задание на 3](#NA3)
- [Задание на 4](#NA4)
- [Задание на 5](#NA5)

## <span style="color: #965D6E">Создание и настройка локального репозитория</span>
<br>

1. <p><b style="color: #5795d7">Инициализация Git-репозитория</b></p>
   
   Для создания нового репозитория в текущей папке используем команду `git init`:

   <img src="Screen/image-1.png" width="500">

2. <p><b style="color: #5795d7">Логинимся</b></p>
    Задаем имя и почту автора коммитов , данные будут использоваться для указания автора при каждом сохраненном изменении.

    <br>

    <img src="Screen/image-2.png" width="500">
    
    <br>

    `git config user.name "Имя"`

    `git config user.email "Почта`

    опцию `--global` используем для сохранения настройки для всех Git-репозиториям на компьютере , без нее - локально
3. <p><b id="local-repo" style="color: #5795d7">Подключение удаленного репозитория</b></p>

    Подключим удаленный репозиторий на GitHub. через команду: `git remote add origin URL_на_репозиторий`
    - `remote` — работа с удалёнными репозиториями.
    - `add` — добавить новый удалённый репозиторий.
    - `origin` — имя, под которым Git будет обращаться к нему.
    - `URL` — адрес репозитория на GitHub.

    <br>

    <img src="Screen/image-3.png" width="500">

    <br>

    `git remote -v` - позволяет посмотреть удаленные подключенные репозитории; флаг `-v` включает подробную информацию о репозитории с адресом, откуда Git принимает изменения( *fetch* ) и куда отправляет( *push* )
    <br>


<h2 id="NA3" style="color: #965D6E">Задание на 3</h2> <br>


1. <p><b style="color: #5795d7">Используем git status для проверки текущего состояния локального репозитория</b><p>
- - -
```shell

No commits yet # нет ни одного коммита 

Untracked files: #файлы и каталоги, которые пока не отслеживаеются 
  (use "git add <file>..." to include in what will be committed)
        .DS_Store # служебный файл macOS
        lab9_git/

nothing added to commit but untracked files present (use "git add" to track) # пока ничего не добавлено в область подготовки
```
- - -
2. <p><b style="color: #5795d7">Используем git log для просмотра истории коммитов</b><p>

- - -
```shell
fatal: your current branch 'main' does not have any commits yet #нету существующих коммитов для отображения их истории 
```
- - -
3. <p><b style="color: #5795d7">Создадим файл sort.c и вставим туда ф-ию сортировки</b><p>

<br>

<img src="Screen/image-4.png" width="500"> 

<br>

`U` (Untracked) — Git пока не отслеживает этот файл.
- - -
```C

void sortArr(int *arr, int n){
    int k = 0;
    for(int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            if (arr[i] > arr[j]){
                k = arr[j];
                arr[j] = arr[i];
                arr[i] = k;
            }
        }
    }
} 

```
- - -

4. <p><b style="color: #5795d7">Пропишем git status еще раз</b><p>
    Вывод команды остался без изменений, поскольку с момента предыдущей проверки состояние репозитория не изменилось. 

5. <p><b style="color: #5795d7">Добавим файл sort.c в область stage (add)  и пропишем git status после выполнения команды.</b><p>
- - -
```shell
lab9_git % git add sort.c 
lab9_git % git status

On branch main

No commits yet

Changes to be committed:
  (use "git rm --cached <file>..." to unstage)
        new file:   sort.c #уже подготовлен к коммиту

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store
        README.md
        Screen/
```
- - -

Команда `git add` используется для добавления новых файлов и изменений в область подготовки (**stage**) перед созданием коммита. 
Это позволяет выбрать, какие именно изменения будут сохранены в истории репозитория.

6. <p><b style="color: #5795d7">Закоммитим файл в репозиторий.</b><p>

    Используем команду `git commit -m "добавили функцию сортировки"` (`-m` позволит указать сообщение коммита)
    Реузльтат из терминала:
- - -
```shell
[main (root-commit) bf94eeb] добавили функцию сортировки # [ветка (тип коммита) идентификатор] сообщение
1 file changed, 12 insertions(+) # изменен 1 файл, добавлено 12 строк
create mode 100644 lab9_git/sort.c # файл был добавлен в репозиторий | 100644: 100 - тип файла; 644 - права доступа (rw-r--r--)
```
- - -

7. <p><b style="color: #5795d7">Текущий git status.</b><p>
- - -
 ```shell
lab9_git % git status
On branch main
Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store
        README.md
        Screen/

nothing added to commit but untracked files present (use "git add" to track)
```
- - -
Git не показывает отслеживаемые файлы без изменений в списке git status, поэтому `sort.c` не наблюдаем.

8. <p><b style="color: #5795d7">Добавим изменения (комментарий) в файл sort.c.</b><p>

<br>

<img src="Screen/image-5.png" width="500"> 

<br>

`M` Modified — файл был изменён

<p><b style="color: #5795d7">Git status:</b><p>

- - -

```shell
On branch main
Changes not staged for commit: # изменения не добавлены в область подготовки
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   sort.c

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store
        README.md
        Screen/

no changes added to commit (use "git add" and/or "git commit -a")
```
- - -

9. <p><b style="color: #5795d7">Добавим измененный файл в область подготовки </b><p>
- - -
```shell
lab9_git % git add sort.c 
lab9_git % git status

On branch main
Changes to be committed:
  (use "git restore --staged <file>..." to unstage)
        modified:   sort.c

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store
        README.md
        Screen/
```
- - -

10. <p><b style="color: #5795d7">Снова внесем изменения в файл и закоммитим </b><p>
> *был удален комментарий из файла*
- - -
```shell
lab9_git % git commit -m "Обновили комментарий в sort.c"
[main 27a99f7] Обновили комментарий в sort.c
 1 file changed, 1 insertion(+)
lab9_git % 
```
- - -

Можно заметить, что в коммит попали именно те изменения, которые ранее были добавлены в область подготовки через <b style="color: #5795d7">git add</b>, Последующие изменения файла, сделанные после <b style="color: #5795d7">git add</b>, , в этот коммит не попали и остались в рабочей директории. 

После `git status` получаем:
- - -
```shell
On branch main
Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   sort.c

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store
        README.md
        Screen/

no changes added to commit (use "git add" and/or "git commit -a")
```
- - -

Видим, что файл sort.c имеет статус <b style="color: #5795d7">modified</b>, то есть содержит незакоммиченные изменения (*удаление комментария*). Эти изменения ещё не добавлены в область подготовки (stage) и не сохранены в истории коммитов.

После `git log` получаем:
- - -
```yaml
commit 27a99f7af6dd17cdaf121248200d9f0edf79154c (HEAD -> main)
Author: Evgeniy <m.ZLX-14-Est-cealamodes+GtHb@proton.me>
Date:   Tue Dec 1 00:09:22 2026 +0700

    Обновили комментарий в sort.c

commit bf94eeb1582ae6cc2efdf579663a425b8a69fc58
Author: Evgeniy <m.ZLX-14-Est-cealamodes+GtHb@proton.me>
Date:   Mon Nov 30 22:30:05 2026 +0700

    добавили функцию сортировки
```
- - -

После выполнения команды <b style="color: #5795d7">git log</b> мы видим историю сохранённых коммитов. Для каждого коммита отображается его уникальный полный хеш , автор, дата создания. Также указывается текущая ветка, на которой мы находимся.

11. <p><b style="color: #5795d7">Добавим в stage и закоммитим последние изменения</b><p>
- - -
```shell 
lab9_git % git add sort.c 
lab9_git % git commit -m "Удаление комментария"
[main 6ea39a7] Удаление комментария
 1 file changed, 1 deletion(-)
```
- - -

12. <p><b style="color: #5795d7">Запушим изменения на удаленный репозиторий</b><p>
- - -

```yaml
lab9_git % git push origin main
Enumerating objects: 9, done.
Counting objects: 100% (9/9), done.
Delta compression using up to 10 threads
Compressing objects: 100% (5/5), done.
```
- - -
`push` - отправляет локальные коммиты <br>
`orogin` - имя удалённого репозитория, Подробности настройки смотрите в разделе [которое мы ранее настроили для GitHub](#local-repo) <br>
`main` - название ветки, которую отправляем

<img src="Screen/image-6.png" width="700"> 

<h3 style="color: #965D6E">- - - - - - - - - - - - - - - >   Ветки   < - - - - - - - - - - - - - - -  </h3> 

- - - - - 

1. <p><b style="color: #5795d7">Создадим новую ветку</b><p>
- - -
```yaml
lab9_git % git branch mybranch
lab9_git % git branch          
* main #текущая ветка , в которой мы находимся (*)
  mybranch

```
- - -
> `git branch mybranch` - создаст новую ветку mybranch в локальном репозитории <br>
> `git branch ` - выводит список существующих локальных веток

переключимся на созданную ветку с помощью команды `git switch mybranch`
- - -
```yaml
lab9_git % git switch mybranch
Switched to branch 'mybranch'
lab9_git % git branch
  main
* mybranch #мы тут
```
- - -
2. <p><b style="color: #5795d7">Выводы через git status</b><p>
- - -
```shell
lab9_git % git status
On branch mybranch # текущая ветка mybranch
. . .

lab9_git % git status
On branch main # текущая ветка main
. . .
```
разница только в отображении текущей вектки 

3. <p><b style="color: #5795d7">Создадим два файла и закоммитим их</b><p>
- - -
```yaml
# -- -- -- -- -- -- -- -- -- Создаем файлы

lab9_git % touch file.txt && echo "Evgeniy" > myName  && git add file.txt myName; git status
On branch mybranch
Changes to be committed:
  (use "git restore --staged <file>..." to unstage)
        new file:   file.txt
        new file:   myName

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store
        README.md
        Screen/

# -- -- -- -- -- -- -- -- -- Коммитим
lab9_git % git commit -m "Добавили два текстовых файла"
[mybranch bb7a1eb] Добавили два текстовых файла
 2 files changed, 1 insertion(+)
 create mode 100644 lab9_git/file.txt
 create mode 100644 lab9_git/myName
```
- - -

4. <p><b style="color: #5795d7">Ввод git log --oneline --graph в двух ветках</b><p>

<h2><b style="color: #965D6E">mybranch</b><h4>

```yaml
lab9_git % git log --oneline --graph
* bb7a1eb (HEAD -> mybranch) Добавили два текстовых файла
* 6ea39a7 (origin/main, main) Удаление комментария
* 27a99f7 Обновили комментарий в sort.c
* bf94eeb добавили функцию сортировки
```
- - - 
<h2><b style="color: #965D6E">main</b><h4>

```yaml
lab9_git % git log --oneline --graph
* 6ea39a7 (HEAD -> main, origin/main) Удаление комментария
* 27a99f7 Обновили комментарий в sort.c
* bf94eeb добавили функцию сортировки
```
- - - 
Видно, что в ветке mybranch появился новый коммит, а в ветке main он отсутствует. Это связано с тем, что новый коммит был создан только в mybranch.

`--oneline` — короткая запись: короткий хеш и сообщение. <br>
`--graph` — отображает историю в виде графа с линиями веток.


4. <p><b style="color: #5795d7">Создадим новый файл в основной ветке и посмотрим историю</b><p>
- - -
```yaml
lab9_git % touch file2.txt && git add file2.txt && git commit -m "Создан файл 2"    
[main bf4fa39] Создан файл 2
 1 file changed, 0 insertions(+), 0 deletions(-)
 create mode 100644 lab9_git/file2.txt
lab9_git % git log --oneline --graph --all
* bf4fa39 (HEAD -> main) Создан файл 2
| * bb7a1eb (mybranch) Добавили два текстовых файла
|/  
* 6ea39a7 (origin/main) Удаление комментария
* 27a99f7 Обновили комментарий в sort.c
* bf94eeb добавили функцию сортировки
```
- - -
>Теперь каждая ветка содержит свой новый коммит, поэтому их история начала отличаться.

После переключения на ветку mybranch заметим , что `file2` отсутствует 
```yaml
lab9_git % git switch mybranch
Switched to branch 'mybranch'
lab9_git % ls
README.md       Screen          file.txt        myName          sort.c
```
- - - 

`git diff mybranch main` - сравним ветку main относительно ветки mybranch <br>
(git diff A B - как нужно изменить A, чтобы получить B)

- - - 
```yaml
lab9_git % git diff mybranch main  
diff --git a/lab9_git/file.txt b/lab9_git/file2.txt
similarity index 100% #какие объекты присутствуют в обеих ветках
rename from lab9_git/file.txt
rename to lab9_git/file2.txt
diff --git a/lab9_git/myName b/lab9_git/myName
deleted file mode 100644 #какие объекты отсвутствуют в ветке mybranch
index 1d8ac37..0000000
--- a/lab9_git/myName #myName присутствует в mybranch, но отсутствует в main
+++ /dev/null
@@ -1 +0,0 @@
-Evgeniy
```

5. <p><b style="color: #5795d7">Добавим текстовый файл со скринами в ветку mybranch</b><p>

- - -
```yaml
lab9_git % git add README.md Screen 
lab9_git % git status
On branch mybranch
Changes to be committed:
  (use "git restore --staged <file>..." to unstage)
        new file:   README.md
        new file:   Screen/image-1.png
        new file:   Screen/image-2.png
        new file:   Screen/image-3.png
        new file:   Screen/image-4.png
        new file:   Screen/image-5.png
        new file:   Screen/image-6.png
        new file:   Screen/image.png

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store

lab9_git % git commit -m "Добавили текстовый файл с описанием"
[mybranch a7c59e0] Добавили текстовый файл с описанием
 8 files changed, 423 insertions(+)
 create mode 100644 lab9_git/README.md
 create mode 100644 lab9_git/Screen/image-1.png
 create mode 100644 lab9_git/Screen/image-2.png
 create mode 100644 lab9_git/Screen/image-3.png
 create mode 100644 lab9_git/Screen/image-4.png
 create mode 100644 lab9_git/Screen/image-5.png
 create mode 100644 lab9_git/Screen/image-6.png
 create mode 100644 lab9_git/Screen/image.png
```
- - -

Запушим ветку на GitHub

- - -
```yaml
lab9_git % git push origin mybranch 
Enumerating objects: 19, done.
Counting objects: 100% (19/19), done.
Delta compression using up to 10 threads
Compressing objects: 100% (13/13), done.
Writing objects: 100% (17/17), 342.75 KiB | 34.27 MiB/s, done.
Total 17 (delta 1), reused 0 (delta 0), pack-reused 0 (from 0)
remote: 
remote: Create a pull request for 'mybranch' on GitHub by visiting:
remote:      https://github.com/gribkid/Prog/pull/new/mybranch
remote: 
To https://github.com/gribkid/Prog.git
 * [new branch]      mybranch -> mybranch
```
- - - 
<br><br><br>


<h2 id="NA4" style="color: #965D6E">Задание на 4</h2> <br>

1. <p><b style="color: #5795d7">Изменим sort.c в ветке mybranch</b><p>
```C
#include <stdio.h>

void sortArr(int *arr, int n){
    int k = 0;
    for(int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            if (arr[i] > arr[j]){
                k = arr[j];
                arr[j] = arr[i];
                arr[i] = k;
            }
        }
    }
} 

int main() {
    int a[] = {4, 2, 0};
    int n = sizeof(a) / sizeof(a[0]);

    sortArr(a, n);

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
```
- - -
2. <p><b style="color: #5795d7">Выводы через diff</b><p>

- `git diff sort.c` 
- - -
```yaml 
ab9_git % git diff sort.c
diff --git a/lab9_git/sort.c b/lab9_git/sort.c
index 2dbaba9..0d1c180 100644
--- a/lab9_git/sort.c
+++ b/lab9_git/sort.c
@@ -1,3 +1,5 @@
+#include <stdio.h>
+
 void sortArr(int *arr, int n){
     int k = 0;
     for(int i = 0; i < n - 1; i++){
@@ -9,4 +11,17 @@ void sortArr(int *arr, int n){
             }
         }
     }
-} 
\ No newline at end of file
+} 
+
+int main() {
+    int a[] = {4, 2, 0};
+    int n = sizeof(a) / sizeof(a[0]);
+
+    sortArr(a, n);
+
+    for (int i = 0; i < n; i++) {
+        printf("%d ", a[i]);
+    }
+
+    return 0;
+}
```
- - -

- `git diff --staged`
> ничего не вывел
 - `git add sort.c` + `git diff sort.c`
 > вывод: снова пусто
 - `git diff --staged`

- - -
 ```yaml
lab9_git % git diff --staged
diff --git a/lab9_git/sort.c b/lab9_git/sort.c
index 2dbaba9..0d1c180 100644
--- a/lab9_git/sort.c
+++ b/lab9_git/sort.c
@@ -1,3 +1,5 @@
+#include <stdio.h>
+
 void sortArr(int *arr, int n){
     int k = 0;
     for(int i = 0; i < n - 1; i++){
@@ -9,4 +11,17 @@ void sortArr(int *arr, int n){
             }
         }
     }
-} 
\ No newline at end of file
+} 
+
+int main() {
+    int a[] = {4, 2, 0};
+    int n = sizeof(a) / sizeof(a[0]);
+
+    sortArr(a, n);
+
+    for (int i = 0; i < n; i++) {
+        printf("%d ", a[i]);
+    }
+
+    return 0;
+}
\ No newline at end of file
 ```
  - - -
  - Удалим число из массива в sort + `git diff sort.c`
  - - - 
  ```yaml
git diff sort.c
diff --git a/lab9_git/sort.c b/lab9_git/sort.c
index 0d1c180..2362aac 100644
--- a/lab9_git/sort.c
+++ b/lab9_git/sort.c
@@ -14,7 +14,7 @@ void sortArr(int *arr, int n){
 } 
 
 int main() {
-    int a[] = {4, 2, 0};
+    int a[] = {4, 2};
     int n = sizeof(a) / sizeof(a[0]);
 
     sortArr(a, n);
  ```
  - - -
<h3 align="center" style="color: 
#965D6E">Пояснение пунктам</h3>

1.`git diff sort.c`

Команда показывает изменения файла `sort.c` относительно версии, находящейся в области подготовки (Stage). Видим добавление библиотеки `stdio.h` и функции `main()`. В нашем случае Stage был пуст, поэтому сравнение производилось относительно версии файла из последнего коммита.

2.`git diff --staged`

Команда сравнивает изменения, добавленные в stage, с последним коммитом. Тк на данном этапе область подготовки была пустой, никаких изменений не было.

3.`git add sort.c` и `git diff sort.c`

После добавления файла в stage команда `git diff sort.c` ничего не выводит, тк рабочая версия файла совпадает с подготовленной.

4.`git diff --staged`

Теперь команда показывает все изменения файла `sort.c`, добавленные в stage, относительно последнего коммита.

5.Удаление числа из массива и `git diff sort.c`

После удаления числа `0` команда показывает разницу между рабочей версией файла и stage. Cтрока с массивом `{4, 2, 0}` заменена на `{4, 2}`.

6.`git diff --staged`

Подготовленная версия файла остаётся прежней и содержит массив `{4, 2, 0}`, поскольку после удаления числа команда `git add` повторно не выполнялась.

3. <p><b style="color: #5795d7">Проверим результат через git status</b><p>

- - - 
```yaml
lab9_git % git status 
On branch mybranch
Changes to be committed: # новые изменения в stage с {4, 2, 0}
  (use "git restore --staged <file>..." to unstage)
        modified:   sort.c

Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   README.md
        modified:   sort.c # новые изменения в рабчей версии с {4, 2}

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store
```
3. <p><b style="color: #5795d7">Отменим индексацию изменения</b><p>
`restore` — восстанавливаем предыдущее состояние.

>флаг поможет задать уровень восстановления <br><br>
`git restore --staged sort.c` - восстановит версию с последнего коммита до уровня stage <br>
HEAD: {4, 2, 0}<br>
Stage: {4, 2, 0} <br>
Рабочая версия: {4, 2} <br><br>
`git restore sort.c` - восстановит версию с области подготовки до рабочей версии <br>
HEAD: {4, 2, 0}<br>
Stage: {4, 2, 2} <br>
Рабочая версия: {4, 2,2} <br>

Текущий вывод git status:
- - -
```yaml
lab9_git % git status
On branch mybranch
Changes not staged for commit: 
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   README.md
        modified:   sort.c

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store

no changes added to commit (use "git add" and/or "git commit -a")
```
- - -
Изменения из `Changes to be committed пропали`, т.к. теперь они совпадают с версией `sort.c` последнего коммита

**Добавляем и коммитим**

```yaml
lab9_git % git add sort.c && git commit -m "Обновили массив" 
[mybranch 4cffd09] Обновили массив
 1 file changed, 16 insertions(+), 1 deletion(-)
```
**Просмотрим журнал**

```yaml
lab9_git % git log --oneline --graph
* 4cffd09 (HEAD -> mybranch) Обновили массив
* d9b5f34 (origin/mybranch) .
* bc2c2db Fix image paths in README.md
* a7c59e0 Добавили текстовый файл с описанием
* bb7a1eb Добавили два текстовых файла
* 6ea39a7 Удаление комментария
* 27a99f7 Обновили комментарий в sort.c
* bf94eeb добавили функцию сортировки
```
**Добавим строку printf(“hello git\n”) в main()**

Проверим состояние
- - -
```yaml
lab9_git % git status
On branch mybranch
Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   README.md
        modified:   sort.c

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store

no changes added to commit (use "git add" and/or "git commit -a")
```
- - -

**Применим git restore sort.c**
> строка printf(“hello git\n”) пропала, а если быть точнее, то наша рабочая версия заменилась на версию из области подготовки 

- - -
```yaml
ab9_git % git status 
On branch mybranch
Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   README.md

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store

no changes added to commit (use "git add" and/or "git commit -a")
```
- - -
 `modified:   sort.c` исчез , т.к. наша рабочая версия файла , совпадает с версией файла из stage
- - -
<h3 align="center" style="color: 
#965D6E">Ветки и  ff-merge </h3>

Создадим файл, проиндексируем и закоммитим его 
- - -
```yaml
lab9_git % touch greeting.txt && git add greeting.txt && git commit -m "Add file greeting.txt"

[mybranch ec5283d] Add file greeting.txt
 1 file changed, 0 insertions(+), 0 deletions(-)
 create mode 100644 lab9_git/greeting.txt
```
- - -
Добиавим слово "hello" и проделаем те же действия 
- - - 
```yaml
lab9_git % touch greeting.txt && git add greeting.txt && git commit -m "Add content to greeting.txt"

[mybranch 7bd4c59] Add content to greeting.txt
 1 file changed, 1 insertion(+)
```
- - -

4. <p><b style="color: #5795d7">Cоздадим новую ветку</b><p>
- - - 
```yaml
M       lab9_git/README.md
Switched to branch 'feature/uppercase'
On branch feature/uppercase
Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   README.md

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store

no changes added to commit (use "git add" and/or "git commit -a")
```
- - -
5. <p><b style="color: #5795d7">Отредактируем greeting.txt</b><p>

заменим символы в слове на верхний регистр и закомитим
- - -
```yaml
lab9_git % git add greeting.txt                         
lab9_git % git commit -m "Установили верхний регистр"
[feature/uppercase 1425c64] Установили верхний регистр
 1 file changed, 1 insertion(+), 1 deletion(-)
 ```
 - - -
 `git branch` :
 - - -
```yaml
* feature/uppercase
  main
  mybranch
 ```
 - - -
  `git log --oneline --graph –-all` :
 - - -
```yaml
* 1425c64 (HEAD -> feature/uppercase) Установили верхний регистр
* 7bd4c59 (mybranch) Add content to greeting.txt
* ec5283d Add file greeting.txt
* 10b7daf (origin/mybranch) Обновили README 3/6
* 4cffd09 Обновили массив
* d9b5f34 .
* bc2c2db Fix image paths in README.md
* a7c59e0 Добавили текстовый файл с описанием
* bb7a1eb Добавили два текстовых файла
| * 1816e88 (origin/main, origin/HEAD, main) + скрины
| * f69fb22 .
| * bf4fa39 Создан файл 2
|/  
* 6ea39a7 Удаление комментария
* 27a99f7 Обновили комментарий в sort.c
* bf94eeb добавили функцию сортировки
 ```
 - - -
Переключимся в ветку mybranch и проверим запись файла 
- - -
```yaml
lab9_git % git branch                             
  feature/uppercase
  main
* mybranch
lab9_git % cat greeting.txt 
hello%      

```
 - - -
<br>

Сравним ветки (`git diff mybranch feature/uppercase`) - как нужно изменить **mybranch** чтобы получить содержимое **feature/uppercase**


<br>

 - - -
 ```yaml
lab9_git % git diff mybranch feature/uppercase
diff --git a/lab9_git/greeting.txt b/lab9_git/greeting.txt
index b6fc4c6..d9605cb 100644
--- a/lab9_git/greeting.txt
+++ b/lab9_git/greeting.txt
@@ -1 +1 @@
-hello # старая строка
\ No newline at end of file
+HELLO # новая строка
\ No newline at end of file
 ```
 - - -

 6. <p><b style="color: #5795d7">Объеденим ветки</b><p>
 > Принцип работы при слиянии : <br>
 `git switch` куда переносим <br>
 `git merge` откуда берем
- - -
```yaml
lab9_git % git switch mybranch         
M       lab9_git/README.md
Switched to branch 'mybranch'
lab9_git % git merge feature/uppercase
Updating 7bd4c59..1425c64
Fast-forward
 lab9_git/greeting.txt | 2 +-
 1 file changed, 1 insertion(+), 1 deletion(-)
```
- - -

    7bd4c59 — коммит, на котором находилась mybranch до слияния. выв

    1425c64 — коммит, до которого она переместилась после слияния.

Слово в ветке mybranch обновилось
- - -
```yaml
lab9_git % cat greeting.txt 
HELLO%
```
- - - 

Удалим ветку с заглавными буквами
- - -
```yaml
lab9_git % git branch -d feature/uppercase
Deleted branch feature/uppercase (was 1425c64).
lab9_git % git branch
  main
* mybranch
lab9_git % 
```
- - - 

 7. <p><b style="color: #5795d7">Объеденим ветки main и mybranch</b><p>

 - - -
 ```yaml
lab9_git % git switch main
Switched to branch 'main'
lab9_git % git merge mybranch 
Auto-merging lab9_git/README.md
CONFLICT (add/add): Merge conflict in lab9_git/README.md
Automatic merge failed; fix conflicts and then commit the result.
 ```
 - - -
 Конфликт возник из-за различий в версиях одного файла в двух ветках. Git выделил конфликтующие участки специальной маркеровкой.

<img src="Screen/image-7.png" width="500">

Для решения конфликта необходимо вручную выбрать или объединить нужные изменения, удалить специальные маркеры, добавить исправленный файл в Stage и закоммитить.

Также были добавлены новые файлы, которые сразу добавились в область подготовки + измененный файл , в котором не было конфликта
<br>

<img src="Screen/image-8.png" width="500">

<br>

 - - -
 ```yaml
*   903888f (HEAD -> main) Слияние с веткой mybranch
|\  
| * a25280d (mybranch) README-updt
| * 1425c64 Установили верхний регистр
| * 7bd4c59 Add content to greeting.txt
| * ec5283d Add file greeting.txt
| * 10b7daf (origin/mybranch) Обновили README 3/6
| * 4cffd09 Обновили массив
| * d9b5f34 .
| * bc2c2db Fix image paths in README.md
| * a7c59e0 Добавили текстовый файл с описанием
| * bb7a1eb Добавили два текстовых файла
* | 1816e88 (origin/main, origin/HEAD) + скрины
* | f69fb22 .
* | bf4fa39 Создан файл 2
|/  
* 6ea39a7 Удаление комментария
 ```
 - - -
 

 <h2 id="NA5" style="color: #965D6E">Задание на 5</h2> <br>

 1. <p><b style="color: #5795d7">Создание новой ветки и работа с ней</b><p>

 создадим новую ветку через 
 `git branch branch1 && git switch branch1`
 
 Выполним команду `$ echo "This is a relevant fact" > file.txt` и закоммитим изменение
- - -
```yaml
lab9_git % git add file.txt
lab9_git % git commit -m "This is a relevant fact"           
[branch1 d0a2803] This is a relevant fact
 1 file changed, 1 insertion(+)
 ```
 - - -
 2. <p><b style="color: #5795d7">Работа с основной веткой</b><p>
 Перейдем в основную ветку выполним `echo 'This is an indispensable truth!' > file.txt` и закомитим изменения 

`git log --oneline --graph --all`
- - -
 ```yaml
 * 42e7457 (HEAD -> main) This is an indispensable truth
| * d0a2803 (branch1) This is a relevant fact
|/  
* d06a2af (origin/main, origin/HEAD) Обновили README до 4
*   903888f Слияние с веткой mybranch
|\  
| * a25280d (mybranch) README-updt
| * 1425c64 Установили верхний регистр
| * 7bd4c59 Add content to greeting.txt
| * ec5283d Add file greeting.txt
| * 10b7daf (origin/mybranch) Обновили README 3/6
| * 4cffd09 Обновили массив
| * d9b5f34 .
| * bc2c2db Fix image paths in README.md
| * a7c59e0 Добавили текстовый файл с описанием
| * bb7a1eb Добавили два текстовых файла
* | 1816e88 + скрины
* | f69fb22 .
* | bf4fa39 Создан файл 2
|/  
* 6ea39a7 Удаление комментария
* 27a99f7 Обновили комментарий в sort.c
* bf94eeb добавили функцию сортировки
```
- - -
    обе ветки изменили один и тот же файл file.txt, но по-разному

Мерджим ветку branch1 в main и получаем конфликт в файле `file.txt`

- - -
```yaml
<<<<<< HEAD
This is an indispensable truth!
=======
This is a relevant fact
>>>>>> branch1
```
- - -

Вывод `git status`:
- - -
```yaml
lab9_git % git status
On branch main
You have unmerged paths.
  (fix conflicts and run "git commit")
  (use "git merge --abort" to abort the merge)

Unmerged paths: #конфликт тут
  (use "git add <file>..." to mark resolution)
        both modified:   file.txt

Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   README.md

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        ../.DS_Store
        .DS_Store

no changes added to commit (use "git add" and/or "git commit -a")
```
- - -

Уберем служебные маркеры и оставим оба варианта в файле

вывод через `git log --oneline --graph`
- - -
```yaml
* 42e7457 (HEAD -> main) This is an indispensable truth # конфликт тут
* d06a2af (origin/main, origin/HEAD) Обновили README до 4
*   903888f Слияние с веткой mybranch
|\  
| * a25280d (mybranch) README-updt
| * 1425c64 Установили верхний регистр
| * 7bd4c59 Add content to greeting.txt
| * ec5283d Add file greeting.txt
| * 10b7daf (origin/mybranch) Обновили README 3/6
| * 4cffd09 Обновили массив
| * d9b5f34 .
| * bc2c2db Fix image paths in README.md
| * a7c59e0 Добавили текстовый файл с описанием
| * bb7a1eb Добавили два текстовых файла
* | 1816e88 + скрины
* | f69fb22 .
* | bf4fa39 Создан файл 2
|/  
* 6ea39a7 Удаление комментария
* 27a99f7 Обновили комментарий в sort.c
* bf94eeb добавили функцию сортировки
```
- - -

 3. <p><b style="color: #5795d7">Находясь в ветке master создадим файл mergesort.py с содержимым из base.py</b><p>

 - - -
```python
def merge_sort(m):
    """Sort list m, using merge sort"""
    return m.sort() # TODO: Replace with actual implementation
```
 - - -

  4. <p><b style="color: #5795d7">Проиндексируем файл и закоммитим<b><p>

- - -
```yaml
lab9_git % git add mergesort.py && git commit -m "Добавлен mergesort.py"

[main a11b2ce] Добавлен mergesort.py
 1 file changed, 3 insertions(+)
 create mode 100644 lab9_git/mergesort.py
 ```
 - - -

5. <p><b style="color: #5795d7">Создадим новую ветку Mergesort-Impl<b><p>

- - -
```yaml
lab9_git % git branch Mergesort-Impl && git switch Mergesort-Impl
M       lab9_git/README.md
Switched to branch 'Mergesort-Impl'
```
- - -
Заменим в этой ветке код файла `mergesort.py` на код из righty.py и закоммитим

 - - -
```python

from heapq import merge


def merge_sort2(m):
    """Sort list, using two part merge sort"""

    if len(m) <= 1:
        return m

    # Determine the pivot point
    middle = len(m) // 2

    # Split the list at the pivot
    right = m[middle:]
    left = m[:middle]

    # Sort recursively
    right = merge_sort2(right)
    left = merge_sort2(left)

    # Merge and return
    return list(merge(right, left))


def merge_sort4(m):
    """Sort list, using four part merge sort"""

    if len(m) <= 4:
        return sorted(m)

    # Determine the pivot point
    middle = len(m) // 2
    leftMiddle = middle // 2
    rightMiddle = middle + leftMiddle

    # Split the list at the pivots
    first = m[:leftMiddle]
    second = m[leftMiddle:middle]
    third = m[middle:rightMiddle]
    fourth = m[rightMiddle:]

    # Sort recursively
    first = merge_sort4(first)
    second = merge_sort4(second)
    third = merge_sort4(third)
    fourth = merge_sort4(fourth)

    # Merge and return
    return list(merge(first, second, third, fourth))
```
 - - -

- - -
```yaml
 lab9_git % git add mergesort.py 
lab9_git % git commit -m "Обновлен mergesort.py"
[Mergesort-Impl a9ca7c1] Обновлен mergesort.py
 1 file changed, 50 insertions(+), 3 deletions(-)
 ```
 - - -

6. <p><b style="color: #5795d7">Вносим новые изменения в файл ветки main<b><p>

Поменяем код файла mergesort.py на код из lefty.py

- - -
```yaml

from heapq import merge


def merge_sort2(m):
    """Sort list, using two part merge sort"""

    if len(m) <= 1:
        return m

    # Determine the pivot point
    middle = len(m) // 2

    # Split the list at the pivot
    left = m[:middle]
    right = m[middle:]

    # Sort recursively
    right = merge_sort2(right)
    left = merge_sort2(left)

    # Merge and return
    return list(merge(right, left))


def merge_sort4(m):
    """Sort list, using four part merge sort"""

    if len(m) <= 4:
        return sorted(m)

    # Determine the pivot point
    middle = len(m) // 2
    leftMiddle = middle // 2
    rightMiddle = middle + leftMiddle

    # Split the list at the pivots
    first = m[:leftMiddle]
    second = m[leftMiddle:middle]
    third = m[middle:rightMiddle]
    last = m[rightMiddle:]

    # Sort recursively
    first = merge_sort4(first)
    second = merge_sort4(second)
    third = merge_sort4(third)
    last = merge_sort4(last)

    # Merge and return
    return list(merge(first, second, third, last))

```
- - -

Коммитим

- - -
```yaml
lab9_git % git add mergesort.py 
lab9_git % git commit -m "Изменение mergesort.py на код из lefty.py" 
[Mergesort-Impl 7a9df18] Изменение mergesort.py на код из lefty.py
 1 file changed, 4 insertions(+), 4 deletions(-)
 ```
 - - -


Решаем конфликт в файле : оставим реализацию lefty.py как основную и уберем блоки , созданные веткой Mergesort-Impl с кодом из righty.py

 <br>

<img src="Screen/image-9.png" width="500">

<br>


итоговый код:
- - -
```py

from heapq import merge


def merge_sort2(m):
    """Sort list, using two part merge sort"""

    if len(m) <= 1:
        return m

    # Determine the pivot point
    middle = len(m) // 2

    # Split the list at the pivot

    left = m[:middle]
    right = m[middle:]


    # Sort recursively
    right = merge_sort2(right)
    left = merge_sort2(left)

    # Merge and return
    return list(merge(right, left))


def merge_sort4(m):
    """Sort list, using four part merge sort"""

    if len(m) <= 4:
        return sorted(m)

    # Determine the pivot point
    middle = len(m) // 2
    leftMiddle = middle // 2
    rightMiddle = middle + leftMiddle

    # Split the list at the pivots
    first = m[:leftMiddle]
    second = m[leftMiddle:middle]
    third = m[middle:rightMiddle]

    last = m[rightMiddle:]


    # Sort recursively
    first = merge_sort4(first)
    second = merge_sort4(second)
    third = merge_sort4(third)

    last = merge_sort4(last)

    # Merge and return
    return list(merge(first, second, third, last))



```
- - -

Пушим изменения на удаленный репозиторий...