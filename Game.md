# Game
## Table of contents

* [`run`](#run)
* [`stop`](#stop)
* [`isRunning`](#isrunning)

## run

    public void Game::run()

`run` starts the current game. It essentially calls the methods `onEvent` (if necessary), `onRender` and `onLoop` in a while loop while [`isRunning`](#isrunning) returns true. A call to `run` is blocking which means that initialization has to be done beforehand.  

**Note**: `run` should not be called more than once for a single game!

## stop

    public void Game::stop()

`stop` is the counterpart to `run` which tells the game to stop its looping. It could either be called from within the game loop (i.e. a custom Element or Scene) or from another thread. `stop`s only functionality is to let [`isRunning`](#isrunning) return false i.e. the current iteration of the game loops will not be aborted immediately! Depending on the game objects used (Scenes, Elements, ...) it will take some time before `run` actually returns. An already stopped (or never started) game can be stopped without consequences.

## isRunning

    public bool Game::isRunning()

Returns the current state of the game which is `false` before the first [`run`](#run) call and `false` after a [`stop`](#stop) call.  

**Note**: The last calls to `onEvent`, `onLoop` and `onRender` may also return `false` if the calls are not suppressed by user defined overloads!