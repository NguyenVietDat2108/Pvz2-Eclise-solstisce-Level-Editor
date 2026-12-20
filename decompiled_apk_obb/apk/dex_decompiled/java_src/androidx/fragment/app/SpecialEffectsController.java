package androidx.fragment.app;
// SourceFile: SpecialEffectsController.java from classes.dex
abstract class SpecialEffectsController {
    private final android.view.ViewGroup mContainer;
    boolean mIsContainerPostponed;
    boolean mOperationDirectionIsPop;
    final java.util.ArrayList mPendingOperations;
    final java.util.ArrayList mRunningOperations;

    <init>(android.view.ViewGroup):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mRunningOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mOperationDirectionIsPop:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController->mIsContainerPostponed:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController->mContainer:android.view.ViewGroup
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    private enqueue(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact, androidx.fragment.app.FragmentStateManager):void {
        // registers=7, insnsUnits=54, instructions=27, tries=1
        // type-ref: androidx.core.os.CancellationSignal
        // type-ref: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation
        // type-ref: androidx.fragment.app.SpecialEffectsController$1
        // type-ref: androidx.fragment.app.SpecialEffectsController$2
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // invoke: androidx.core.os.CancellationSignal.<init>():void
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController.findPendingOperation(androidx.fragment.app.Fragment):androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.mergeWith(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact):void
        // invoke: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation.<init>(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact, androidx.fragment.app.FragmentStateManager, androidx.core.os.CancellationSignal):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.SpecialEffectsController$1.<init>(androidx.fragment.app.SpecialEffectsController, androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation):void
        // invoke: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation.addCompletionListener(java.lang.Runnable):void
        // invoke: androidx.fragment.app.SpecialEffectsController$2.<init>(androidx.fragment.app.SpecialEffectsController, androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation):void
        // invoke: androidx.fragment.app.SpecialEffectsController$FragmentStateManagerOperation.addCompletionListener(java.lang.Runnable):void
    }
    private findPendingOperation(androidx.fragment.app.Fragment):androidx.fragment.app.SpecialEffectsController$Operation {
        // registers=5, insnsUnits=37, instructions=20, tries=0
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.isCanceled():boolean
    }
    private findRunningOperation(androidx.fragment.app.Fragment):androidx.fragment.app.SpecialEffectsController$Operation {
        // registers=5, insnsUnits=37, instructions=20, tries=0
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.SpecialEffectsController->mRunningOperations:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.isCanceled():boolean
    }
    static getOrCreateController(android.view.ViewGroup, androidx.fragment.app.FragmentManager):androidx.fragment.app.SpecialEffectsController {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentManager.getSpecialEffectsControllerFactory():androidx.fragment.app.SpecialEffectsControllerFactory
        // invoke: androidx.fragment.app.SpecialEffectsController.getOrCreateController(android.view.ViewGroup, androidx.fragment.app.SpecialEffectsControllerFactory):androidx.fragment.app.SpecialEffectsController
    }
    static getOrCreateController(android.view.ViewGroup, androidx.fragment.app.SpecialEffectsControllerFactory):androidx.fragment.app.SpecialEffectsController {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.fragment.app.SpecialEffectsController
        // type-ref: androidx.fragment.app.SpecialEffectsController
        // field-ref: androidx.fragment.R$id->special_effects_controller_view_tag:int
        // field-ref: androidx.fragment.R$id->special_effects_controller_view_tag:int
        // invoke: android.view.ViewGroup.getTag(int):java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsControllerFactory.createController(android.view.ViewGroup):androidx.fragment.app.SpecialEffectsController
        // invoke: android.view.ViewGroup.setTag(int, java.lang.Object):void
    }
    private updateFinalState():void {
        // registers=5, insnsUnits=49, instructions=25, tries=0
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->ADDING:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->NONE:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getLifecycleImpact():androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.requireView():android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.from(int):androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.mergeWith(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact):void
    }
    enqueueAdd(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.FragmentStateManager):void {
        // registers=5, insnsUnits=39, instructions=18, tries=0
        // const-string: "SpecialEffectsController: Enqueuing add operation for fragment "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->ADDING:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.SpecialEffectsController.enqueue(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact, androidx.fragment.app.FragmentStateManager):void
    }
    enqueueHide(androidx.fragment.app.FragmentStateManager):void {
        // registers=4, insnsUnits=41, instructions=19, tries=0
        // const-string: "SpecialEffectsController: Enqueuing hide operation for fragment "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->GONE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->NONE:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.SpecialEffectsController.enqueue(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact, androidx.fragment.app.FragmentStateManager):void
    }
    enqueueRemove(androidx.fragment.app.FragmentStateManager):void {
        // registers=4, insnsUnits=41, instructions=19, tries=0
        // const-string: "SpecialEffectsController: Enqueuing remove operation for fragment "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->REMOVED:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->REMOVING:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.SpecialEffectsController.enqueue(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact, androidx.fragment.app.FragmentStateManager):void
    }
    enqueueShow(androidx.fragment.app.FragmentStateManager):void {
        // registers=4, insnsUnits=41, instructions=19, tries=0
        // const-string: "SpecialEffectsController: Enqueuing show operation for fragment "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->NONE:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.SpecialEffectsController.enqueue(androidx.fragment.app.SpecialEffectsController$Operation$State, androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact, androidx.fragment.app.FragmentStateManager):void
    }
    abstract executeOperations(java.util.List, boolean):void {
    }
    executePendingOperations():void {
        // registers=8, insnsUnits=183, instructions=90, tries=1
        // const-string: "FragmentManager"
        // const-string: "SpecialEffectsController: Cancelling operation "
        // const-string: "FragmentManager"
        // const-string: "SpecialEffectsController: Executing pending operations"
        // const-string: "FragmentManager"
        // const-string: "SpecialEffectsController: Finished executing pending operations"
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.SpecialEffectsController->mIsContainerPostponed:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.SpecialEffectsController->mOperationDirectionIsPop:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mRunningOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mRunningOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mRunningOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mRunningOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mOperationDirectionIsPop:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController->mOperationDirectionIsPop:boolean
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: androidx.fragment.app.SpecialEffectsController.forceCompleteAllOperations():void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.cancel():void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.isComplete():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.SpecialEffectsController.updateFinalState():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.onStart():void
        // invoke: androidx.fragment.app.SpecialEffectsController.executeOperations(java.util.List, boolean):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    forceCompleteAllOperations():void {
        // registers=10, insnsUnits=239, instructions=113, tries=1
        // const-string: "FragmentManager"
        // const-string: "SpecialEffectsController: Forcing all operations to complete"
        // const-string: "FragmentManager"
        // const-string: "SpecialEffectsController: "
        // const-string: ""
        // const-string: "Container "
        // const-string: " is not attached to window. "
        // const-string: "Cancelling running operation "
        // const-string: "FragmentManager"
        // const-string: "SpecialEffectsController: "
        // const-string: ""
        // const-string: "Container "
        // const-string: " is not attached to window. "
        // const-string: "Cancelling pending operation "
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.SpecialEffectsController->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mRunningOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mContainer:android.view.ViewGroup
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: androidx.fragment.app.SpecialEffectsController.updateFinalState():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.onStart():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.cancel():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.cancel():void
    }
    forcePostponedExecutePendingOperations():void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // const-string: "FragmentManager"
        // const-string: "SpecialEffectsController: Forcing postponed operations"
        // field-ref: androidx.fragment.app.SpecialEffectsController->mIsContainerPostponed:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController->mIsContainerPostponed:boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.SpecialEffectsController.executePendingOperations():void
    }
    getAwaitingCompletionLifecycleImpact(androidx.fragment.app.FragmentStateManager):androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact->NONE:androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController.findPendingOperation(androidx.fragment.app.Fragment):androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getLifecycleImpact():androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController.findRunningOperation(androidx.fragment.app.Fragment):androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getLifecycleImpact():androidx.fragment.app.SpecialEffectsController$Operation$LifecycleImpact
    }
    public getContainer():android.view.ViewGroup {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController->mContainer:android.view.ViewGroup
    }
    markPostponedState():void {
        // registers=7, insnsUnits=70, instructions=40, tries=1
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mIsContainerPostponed:boolean
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.SpecialEffectsController->mPendingOperations:java.util.ArrayList
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController->mIsContainerPostponed:boolean
        // invoke: androidx.fragment.app.SpecialEffectsController.updateFinalState():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.from(android.view.View):androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isPostponed():boolean
    }
    updateOperationDirection(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController->mOperationDirectionIsPop:boolean
    }
}
