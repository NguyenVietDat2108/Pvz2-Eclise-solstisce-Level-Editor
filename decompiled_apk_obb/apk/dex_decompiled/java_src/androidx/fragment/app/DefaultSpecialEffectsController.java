package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController extends androidx.fragment.app.SpecialEffectsController {
    <init>(android.view.ViewGroup):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.SpecialEffectsController.<init>(android.view.ViewGroup):void
    }
    private startAnimations(java.util.List, java.util.List, boolean, java.util.Map):void {
        // registers=25, insnsUnits=457, instructions=222, tries=0
        // const-string: " has started."
        // const-string: "FragmentManager"
        // const-string: "Ignoring Animator set on "
        // const-string: " as this Fragment was involved in a Transition."
        // const-string: "Animator from operation "
        // const-string: "Ignoring Animation set on "
        // const-string: " as Animations cannot run alongside Transitions."
        // const-string: " as Animations cannot run alongside Animators."
        // const-string: "Animation from operation "
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$2
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$3
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentAnim$AnimationOrAnimator
        // type-ref: android.view.animation.Animation
        // type-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$4
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$5
        // field-ref: androidx.fragment.app.FragmentAnim$AnimationOrAnimator->animator:android.animation.Animator
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->GONE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentAnim$AnimationOrAnimator->animation:android.view.animation.Animation
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->REMOVED:androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.getContainer():android.view.ViewGroup
        // invoke: android.view.ViewGroup.getContext():android.content.Context
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.isVisibilityUnchanged():boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.completeSpecialEffect():void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.getAnimation(android.content.Context):androidx.fragment.app.FragmentAnim$AnimationOrAnimator
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.completeSpecialEffect():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.completeSpecialEffect():void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: android.view.ViewGroup.startViewTransition(android.view.View):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$2.<init>(androidx.fragment.app.DefaultSpecialEffectsController, android.view.ViewGroup, android.view.View, boolean, androidx.fragment.app.SpecialEffectsController$Operation, androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo):void
        // invoke: android.animation.Animator.addListener(android.animation.Animator$AnimatorListener):void
        // invoke: android.animation.Animator.setTarget(java.lang.Object):void
        // invoke: android.animation.Animator.start():void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.getSignal():androidx.core.os.CancellationSignal
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$3.<init>(androidx.fragment.app.DefaultSpecialEffectsController, android.animation.Animator, androidx.fragment.app.SpecialEffectsController$Operation):void
        // invoke: androidx.core.os.CancellationSignal.setOnCancelListener(androidx.core.os.CancellationSignal$OnCancelListener):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.completeSpecialEffect():void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.completeSpecialEffect():void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.getAnimation(android.content.Context):androidx.fragment.app.FragmentAnim$AnimationOrAnimator
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: android.view.View.startAnimation(android.view.animation.Animation):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.completeSpecialEffect():void
        // invoke: android.view.ViewGroup.startViewTransition(android.view.View):void
        // invoke: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation.<init>(android.view.animation.Animation, android.view.ViewGroup, android.view.View):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$4.<init>(androidx.fragment.app.DefaultSpecialEffectsController, androidx.fragment.app.SpecialEffectsController$Operation, android.view.ViewGroup, android.view.View, androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo):void
        // invoke: android.view.animation.Animation.setAnimationListener(android.view.animation.Animation$AnimationListener):void
        // invoke: android.view.View.startAnimation(android.view.animation.Animation):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.getSignal():androidx.core.os.CancellationSignal
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$5.<init>(androidx.fragment.app.DefaultSpecialEffectsController, android.view.View, android.view.ViewGroup, androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo, androidx.fragment.app.SpecialEffectsController$Operation):void
        // invoke: androidx.core.os.CancellationSignal.setOnCancelListener(androidx.core.os.CancellationSignal$OnCancelListener):void
    }
    private startTransitions(java.util.List, java.util.List, boolean, androidx.fragment.app.SpecialEffectsController$Operation, androidx.fragment.app.SpecialEffectsController$Operation):java.util.Map {
        // registers=39, insnsUnits=1592, instructions=798, tries=0
        // const-string: "Mixing framework transitions and AndroidX transitions is not allowed. Fragment "
        // const-string: " returned Transition "
        // const-string: " which uses a different Transition  type than other Fragments."
        // const-string: "FragmentManager"
        // const-string: ">>> entering view names <<<"
        // const-string: "Name: "
        // const-string: ">>> exiting view names <<<"
        // const-string: "Executing exit callback for operation "
        // const-string: "Executing enter callback for operation "
        // const-string: "SpecialEffectsController: Container "
        // const-string: " has not been laid out. Completing operation "
        // const-string: ">>>>> Beginning transition <<<<<"
        // const-string: ">>>>> SharedElementFirstOutViews <<<<<"
        // const-string: " Name: "
        // const-string: "View: "
        // const-string: ">>>>> SharedElementLastInViews <<<<<"
        // type-ref: java.util.HashMap
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo
        // type-ref: android.view.View
        // type-ref: android.graphics.Rect
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: android.view.View
        // type-ref: java.lang.String
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: android.view.View
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$6
        // type-ref: java.lang.String
        // type-ref: android.view.View
        // type-ref: java.lang.String
        // type-ref: android.view.View
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$7
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$8
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$9
        // type-ref: android.view.View
        // type-ref: java.lang.StringBuilder
        // type-ref: android.view.View
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->GONE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.isVisibilityUnchanged():boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getHandlingImpl():androidx.fragment.app.FragmentTransitionImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getTransition():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.completeSpecialEffect():void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.getContainer():android.view.ViewGroup
        // invoke: android.view.ViewGroup.getContext():android.content.Context
        // invoke: android.view.View.<init>(android.content.Context):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.hasSharedElementTransition():boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getSharedElementTransition():java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransitionImpl.cloneTransition(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransitionImpl.wrapTransitionInSet(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getSharedElementSourceNames():java.util.ArrayList
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getSharedElementSourceNames():java.util.ArrayList
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getSharedElementTargetNames():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.indexOf(java.lang.Object):int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.set(int, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getSharedElementTargetNames():java.util.ArrayList
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getExitTransitionCallback():androidx.core.app.SharedElementCallback
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getEnterTransitionCallback():androidx.core.app.SharedElementCallback
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getEnterTransitionCallback():androidx.core.app.SharedElementCallback
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getExitTransitionCallback():androidx.core.app.SharedElementCallback
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.findNamedViews(java.util.Map, android.view.View):void
        // invoke: androidx.collection.ArrayMap.retainAll(java.util.Collection):boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.core.app.SharedElementCallback.onMapSharedElements(java.util.List, java.util.Map):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.keySet():java.util.Set
        // invoke: androidx.collection.ArrayMap.retainAll(java.util.Collection):boolean
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.findNamedViews(java.util.Map, android.view.View):void
        // invoke: androidx.collection.ArrayMap.retainAll(java.util.Collection):boolean
        // invoke: androidx.collection.ArrayMap.values():java.util.Collection
        // invoke: androidx.collection.ArrayMap.retainAll(java.util.Collection):boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.core.app.SharedElementCallback.onMapSharedElements(java.util.List, java.util.Map):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransition.findKeyForValue(androidx.collection.ArrayMap, java.lang.String):java.lang.String
        // invoke: androidx.collection.ArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentTransition.findKeyForValue(androidx.collection.ArrayMap, java.lang.String):java.lang.String
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransition.retainValues(androidx.collection.ArrayMap, androidx.collection.ArrayMap):void
        // invoke: androidx.collection.ArrayMap.keySet():java.util.Set
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.retainMatchingViews(androidx.collection.ArrayMap, java.util.Collection):void
        // invoke: androidx.collection.ArrayMap.values():java.util.Collection
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.retainMatchingViews(androidx.collection.ArrayMap, java.util.Collection):void
        // invoke: androidx.collection.ArrayMap.isEmpty():boolean
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.clear():void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentTransition.callSharedElementStartEnd(androidx.fragment.app.Fragment, androidx.fragment.app.Fragment, boolean, androidx.collection.ArrayMap, boolean):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.getContainer():android.view.ViewGroup
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$6.<init>(androidx.fragment.app.DefaultSpecialEffectsController, androidx.fragment.app.SpecialEffectsController$Operation, androidx.fragment.app.SpecialEffectsController$Operation, boolean, androidx.collection.ArrayMap):void
        // invoke: androidx.core.view.OneShotPreDrawListener.add(android.view.View, java.lang.Runnable):androidx.core.view.OneShotPreDrawListener
        // invoke: androidx.collection.ArrayMap.values():java.util.Collection
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransitionImpl.setEpicenter(java.lang.Object, android.view.View):void
        // invoke: androidx.collection.ArrayMap.values():java.util.Collection
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.getContainer():android.view.ViewGroup
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$7.<init>(androidx.fragment.app.DefaultSpecialEffectsController, androidx.fragment.app.FragmentTransitionImpl, android.view.View, android.graphics.Rect):void
        // invoke: androidx.core.view.OneShotPreDrawListener.add(android.view.View, java.lang.Runnable):androidx.core.view.OneShotPreDrawListener
        // invoke: androidx.fragment.app.FragmentTransitionImpl.setSharedElementTargets(java.lang.Object, android.view.View, java.util.ArrayList):void
        // invoke: androidx.fragment.app.FragmentTransitionImpl.scheduleRemoveTargets(java.lang.Object, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.isVisibilityUnchanged():boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.completeSpecialEffect():void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getTransition():java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransitionImpl.cloneTransition(java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.completeSpecialEffect():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.captureTransitioningViews(java.util.ArrayList, android.view.View):void
        // invoke: java.util.ArrayList.removeAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.removeAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: androidx.fragment.app.FragmentTransitionImpl.addTarget(java.lang.Object, android.view.View):void
        // invoke: androidx.fragment.app.FragmentTransitionImpl.addTargets(java.lang.Object, java.util.ArrayList):void
        // invoke: androidx.fragment.app.FragmentTransitionImpl.scheduleRemoveTargets(java.lang.Object, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList):void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentTransitionImpl.scheduleHideFragmentView(java.lang.Object, android.view.View, java.util.ArrayList):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.getContainer():android.view.ViewGroup
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$8.<init>(androidx.fragment.app.DefaultSpecialEffectsController, java.util.ArrayList):void
        // invoke: androidx.core.view.OneShotPreDrawListener.add(android.view.View, java.lang.Runnable):androidx.core.view.OneShotPreDrawListener
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: androidx.fragment.app.FragmentTransitionImpl.setEpicenter(java.lang.Object, android.graphics.Rect):void
        // invoke: androidx.fragment.app.FragmentTransitionImpl.setEpicenter(java.lang.Object, android.view.View):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.isOverlapAllowed():boolean
        // invoke: androidx.fragment.app.FragmentTransitionImpl.mergeTransitionsTogether(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransitionImpl.mergeTransitionsTogether(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransitionImpl.mergeTransitionsInSequence(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.isVisibilityUnchanged():boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getTransition():java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.getContainer():android.view.ViewGroup
        // invoke: androidx.core.view.ViewCompat.isLaidOut(android.view.View):boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.getContainer():android.view.ViewGroup
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.completeSpecialEffect():void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.getSignal():androidx.core.os.CancellationSignal
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$9.<init>(androidx.fragment.app.DefaultSpecialEffectsController, androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo, androidx.fragment.app.SpecialEffectsController$Operation):void
        // invoke: androidx.fragment.app.FragmentTransitionImpl.setListenerForTransitionEnd(androidx.fragment.app.Fragment, java.lang.Object, androidx.core.os.CancellationSignal, java.lang.Runnable):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.getContainer():android.view.ViewGroup
        // invoke: androidx.core.view.ViewCompat.isLaidOut(android.view.View):boolean
        // invoke: androidx.fragment.app.FragmentTransition.setViewVisibility(java.util.ArrayList, int):void
        // invoke: androidx.fragment.app.FragmentTransitionImpl.prepareSetNameOverridesReordered(java.util.ArrayList):java.util.ArrayList
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.getContainer():android.view.ViewGroup
        // invoke: androidx.fragment.app.FragmentTransitionImpl.beginDelayedTransition(android.view.ViewGroup, java.lang.Object):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.getContainer():android.view.ViewGroup
        // invoke: androidx.fragment.app.FragmentTransitionImpl.setNameOverridesReordered(android.view.View, java.util.ArrayList, java.util.ArrayList, java.util.ArrayList, java.util.Map):void
        // invoke: androidx.fragment.app.FragmentTransition.setViewVisibility(java.util.ArrayList, int):void
        // invoke: androidx.fragment.app.FragmentTransitionImpl.swapSharedElementTargets(java.lang.Object, java.util.ArrayList, java.util.ArrayList):void
    }
    applyContainerChanges(androidx.fragment.app.SpecialEffectsController$Operation):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.applyState(android.view.View):void
    }
    captureTransitioningViews(java.util.ArrayList, android.view.View):void {
        // registers=7, insnsUnits=56, instructions=29, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: androidx.core.view.ViewGroupCompat.isTransitionGroup(android.view.ViewGroup):boolean
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.captureTransitioningViews(java.util.ArrayList, android.view.View):void
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    executeOperations(java.util.List, boolean):void {
        // registers=19, insnsUnits=269, instructions=131, tries=0
        // const-string: " to "
        // const-string: "FragmentManager"
        // const-string: "Executing operations from "
        // const-string: "Completed executing operations from "
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // type-ref: androidx.core.os.CancellationSignal
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo
        // type-ref: androidx.core.os.CancellationSignal
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$1
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$10->$SwitchMap$androidx$fragment$app$SpecialEffectsController$Operation$State:int[]
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.from(android.view.View):androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.ordinal():int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.os.CancellationSignal.<init>():void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.markStartedSpecialEffect(androidx.core.os.CancellationSignal):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.<init>(androidx.fragment.app.SpecialEffectsController$Operation, androidx.core.os.CancellationSignal, boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.os.CancellationSignal.<init>():void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.markStartedSpecialEffect(androidx.core.os.CancellationSignal):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.<init>(androidx.fragment.app.SpecialEffectsController$Operation, androidx.core.os.CancellationSignal, boolean, boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$1.<init>(androidx.fragment.app.DefaultSpecialEffectsController, java.util.List, androidx.fragment.app.SpecialEffectsController$Operation):void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.addCompletionListener(java.lang.Runnable):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.startTransitions(java.util.List, java.util.List, boolean, androidx.fragment.app.SpecialEffectsController$Operation, androidx.fragment.app.SpecialEffectsController$Operation):java.util.Map
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.containsValue(java.lang.Object):boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.startAnimations(java.util.List, java.util.List, boolean, java.util.Map):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.applyContainerChanges(androidx.fragment.app.SpecialEffectsController$Operation):void
        // invoke: java.util.List.clear():void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    findNamedViews(java.util.Map, android.view.View):void {
        // registers=7, insnsUnits=39, instructions=20, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController.findNamedViews(java.util.Map, android.view.View):void
    }
    retainMatchingViews(androidx.collection.ArrayMap, java.util.Collection):void {
        // registers=4, insnsUnits=41, instructions=21, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: android.view.View
        // invoke: androidx.collection.ArrayMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: java.util.Iterator.remove():void
    }
}
