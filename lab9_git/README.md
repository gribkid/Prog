<h1 align="center" style="color: #965D6E">Практическое задание 9. Git</h1>

<br>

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

<h2 style="color: #965D6E">Задание на 3</h2> <br>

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
zalesov@MacBook-Air--ZLX lab9_git % 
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
`git diff mybranch main` - сравним ветку main относительно ветки mybranch 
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
zalesov@MacBook-Air--ZLX lab9_git % 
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

