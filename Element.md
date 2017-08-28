# Element
## Table of contents
* [`onRender`](#onrender)
* [`onLoop`](#onloop)
* [`onEvent`](#onevent)
* [`getName`](#getname)
* [`getRenderBox`](#getrenderbox)
* [`getCollisionBox`](#getcollisionbox)

## onRender

    bool Element::onRender()

`onRender` is a virtual method that gets called every frame by this element's parent element, or the scene it's contained in if no parent element exists. When deriving from the `Element` class, you can choose to override this method, which enables you to suppress rendering of this element along with all it's child elements if necessary.

If this method returns `false`, the element is rendered as usual, meaning that the currently active animation gets rendered and the render call is propagated downwards to all child elements of this element. If it returns `true`, the rendering method returns immediately, effectively turning rendering into a no-op. The call is also **not** propagated to the element's children.

The default implementation returns `false`.

## onLoop

    bool Element::onLoop()

`onLoop` behaves similarily to [`onRender`](#onRender), in that it allows user-defined derived classes to suppress execution and propagation of this element's loop logic. It gets called every frame and should be used for things like physical calculations.

## onEvent

    bool Element::onEvent(const Event &)

`onEvent` gets called whenever an event gets triggered. At the moment all events are global, which means that every element receives every event. Like [`onRender`](#onRender) and [`onLoop`](#onLoop) you can choose to return `false` from this method, which will inhibit the propagation of this particular event to the element's children.

## getName

    std::string Element::getName()

`getName` returns the name of this element, as set when creating the element using `ElementBuilder::setName`. An element's name serves as a unique identifier, suitable for distinguishing between elements in the scope of the scene this element is associated with.

## getRenderBox

    RelRect getRenderBox() const

`getRenderBox` returns the render box of this element, as set when creating the element using `ElementBuilder::setRenderBox`. Refer to the `ElementBuilder` documentation for details on what this property does.

## getCollisionBox

    RelRect getCollisionBox() const

`getCollisionBox` returns the collision hitbox of this element, as set when creating the element using `ElementBuilder::setCollisionBox`. Refer to the `ElementBuilder` documentation for details on what this property does.