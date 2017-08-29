# Animation

## Table of contents
* [`onRender`](#onrender)
* [`getName`](#getname)
* [`getFramesPerTexture`](#getframespertexture)

## onRender

    public virtual bool Animation::onRender()

`onRender` is a virtual method that gets called every frame by the containing element this animation is associated with. When deriving from the `Animation` class, you can choose to override this method, which enables you to suppress rendering of this animation if necessary.

If this method returns `false`, the animation is rendered as usual, meaning that the texture corresponding to the current frame counter is rendered. If it returns `true`, the rendering method returns immediately, effectively turning rendering into a no-op.

The default implementation returns `false`.

## getName

    public std::string Animation::getName()

`getName` returns the name of the animation, as set when creating the Animation using `AnimationBuilder::setName`. An animation's name serves as a unique identifier, suitable for distinguishing between animations in the scope of the `Element` this animation is associated with.

## getFramesPerTexture

    public uint32_t getFramesPerTexture()

`getFramesPerTexture()` returns the number of frames spent rendering each texture, as set when creating the Animation using `AnimationBuilder::setFramesPerTexture`. Refer to the [[AnimationBuilder]] documentation for details on what this property does.