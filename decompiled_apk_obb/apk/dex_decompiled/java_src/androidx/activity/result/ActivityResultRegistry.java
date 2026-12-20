package androidx.activity.result;
// SourceFile: ActivityResultRegistry.java from classes.dex
public abstract class ActivityResultRegistry {
    private static final int INITIAL_REQUEST_CODE_VALUE;
    private static final java.lang.String KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS;
    private static final java.lang.String KEY_COMPONENT_ACTIVITY_PENDING_RESULTS;
    private static final java.lang.String KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT;
    private static final java.lang.String KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS;
    private static final java.lang.String KEY_COMPONENT_ACTIVITY_REGISTERED_RCS;
    private static final java.lang.String LOG_TAG;
    final java.util.Map mKeyToCallback;
    private final java.util.Map mKeyToLifecycleContainers;
    final java.util.Map mKeyToRc;
    java.util.ArrayList mLaunchedKeys;
    final java.util.Map mParsedPendingResults;
    final android.os.Bundle mPendingResults;
    private java.util.Random mRandom;
    private final java.util.Map mRcToKey;

    public <init>():void {
        // registers=2, insnsUnits=60, instructions=26, tries=0
        // type-ref: java.util.Random
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRandom:java.util.Random
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRcToKey:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToRc:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToLifecycleContainers:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mLaunchedKeys:java.util.ArrayList
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToCallback:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Random.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.os.Bundle.<init>():void
    }
    private bindRcKey(int, java.lang.String):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRcToKey:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToRc:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private doDispatch(java.lang.String, int, android.content.Intent, androidx.activity.result.ActivityResultRegistry$CallbackAndContract):void {
        // registers=6, insnsUnits=34, instructions=16, tries=0
        // type-ref: androidx.activity.result.ActivityResult
        // field-ref: androidx.activity.result.ActivityResultRegistry$CallbackAndContract->mCallback:androidx.activity.result.ActivityResultCallback
        // field-ref: androidx.activity.result.ActivityResultRegistry$CallbackAndContract->mCallback:androidx.activity.result.ActivityResultCallback
        // field-ref: androidx.activity.result.ActivityResultRegistry$CallbackAndContract->mContract:androidx.activity.result.contract.ActivityResultContract
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // invoke: androidx.activity.result.contract.ActivityResultContract.parseResult(int, android.content.Intent):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultCallback.onActivityResult(java.lang.Object):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.ActivityResult.<init>(int, android.content.Intent):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
    private generateRandomNumber():int {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRandom:java.util.Random
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRcToKey:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRandom:java.util.Random
        // invoke: java.util.Random.nextInt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Random.nextInt(int):int
    }
    private registerKey(java.lang.String):int {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.Integer
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToRc:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.activity.result.ActivityResultRegistry.generateRandomNumber():int
        // invoke: androidx.activity.result.ActivityResultRegistry.bindRcKey(int, java.lang.String):void
    }
    public final dispatchResult(int, int, android.content.Intent):boolean {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // type-ref: java.lang.String
        // type-ref: androidx.activity.result.ActivityResultRegistry$CallbackAndContract
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRcToKey:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mLaunchedKeys:java.util.ArrayList
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToCallback:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultRegistry.doDispatch(java.lang.String, int, android.content.Intent, androidx.activity.result.ActivityResultRegistry$CallbackAndContract):void
    }
    public final dispatchResult(int, java.lang.Object):boolean {
        // registers=5, insnsUnits=54, instructions=28, tries=0
        // type-ref: java.lang.String
        // type-ref: androidx.activity.result.ActivityResultRegistry$CallbackAndContract
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRcToKey:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mLaunchedKeys:java.util.ArrayList
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToCallback:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry$CallbackAndContract->mCallback:androidx.activity.result.ActivityResultCallback
        // field-ref: androidx.activity.result.ActivityResultRegistry$CallbackAndContract->mCallback:androidx.activity.result.ActivityResultCallback
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultCallback.onActivityResult(java.lang.Object):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public abstract onLaunch(int, androidx.activity.result.contract.ActivityResultContract, java.lang.Object, androidx.core.app.ActivityOptionsCompat):void {
    }
    public final onRestoreInstanceState(android.os.Bundle):void {
        // registers=7, insnsUnits=114, instructions=58, tries=0
        // const-string: "KEY_COMPONENT_ACTIVITY_REGISTERED_RCS"
        // const-string: "KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS"
        // const-string: "KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS"
        // const-string: "KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT"
        // const-string: "KEY_COMPONENT_ACTIVITY_PENDING_RESULT"
        // type-ref: java.util.Random
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry->mLaunchedKeys:java.util.ArrayList
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRandom:java.util.Random
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToRc:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToRc:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRcToKey:java.util.Map
        // invoke: android.os.Bundle.getIntegerArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getSerializable(java.lang.String):java.io.Serializable
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultRegistry.bindRcKey(int, java.lang.String):void
    }
    public final onSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=65, instructions=29, tries=0
        // const-string: "KEY_COMPONENT_ACTIVITY_REGISTERED_RCS"
        // const-string: "KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS"
        // const-string: "KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS"
        // const-string: "KEY_COMPONENT_ACTIVITY_PENDING_RESULT"
        // const-string: "KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToRc:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToRc:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mLaunchedKeys:java.util.ArrayList
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRandom:java.util.Random
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: android.os.Bundle.putIntegerArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.clone():java.lang.Object
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putSerializable(java.lang.String, java.io.Serializable):void
    }
    public final register(java.lang.String, androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher {
        // registers=7, insnsUnits=72, instructions=33, tries=0
        // type-ref: androidx.activity.result.ActivityResultRegistry$CallbackAndContract
        // type-ref: androidx.activity.result.ActivityResult
        // type-ref: androidx.activity.result.ActivityResultRegistry$3
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToCallback:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // invoke: androidx.activity.result.ActivityResultRegistry.registerKey(java.lang.String):int
        // invoke: androidx.activity.result.ActivityResultRegistry$CallbackAndContract.<init>(androidx.activity.result.ActivityResultCallback, androidx.activity.result.contract.ActivityResultContract):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultCallback.onActivityResult(java.lang.Object):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: androidx.activity.result.ActivityResult.getResultCode():int
        // invoke: androidx.activity.result.ActivityResult.getData():android.content.Intent
        // invoke: androidx.activity.result.contract.ActivityResultContract.parseResult(int, android.content.Intent):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultCallback.onActivityResult(java.lang.Object):void
        // invoke: androidx.activity.result.ActivityResultRegistry$3.<init>(androidx.activity.result.ActivityResultRegistry, java.lang.String, int, androidx.activity.result.contract.ActivityResultContract):void
    }
    public final register(java.lang.String, androidx.lifecycle.LifecycleOwner, androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher {
        // registers=8, insnsUnits=94, instructions=42, tries=0
        // const-string: "LifecycleOwner "
        // const-string: " is attempting to register while current state is "
        // const-string: ". LifecycleOwners must call register before they are STARTED."
        // type-ref: androidx.activity.result.ActivityResultRegistry$LifecycleContainer
        // type-ref: androidx.activity.result.ActivityResultRegistry$LifecycleContainer
        // type-ref: androidx.activity.result.ActivityResultRegistry$1
        // type-ref: androidx.activity.result.ActivityResultRegistry$2
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToLifecycleContainers:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToLifecycleContainers:java.util.Map
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$State.isAtLeast(androidx.lifecycle.Lifecycle$State):boolean
        // invoke: androidx.activity.result.ActivityResultRegistry.registerKey(java.lang.String):int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultRegistry$LifecycleContainer.<init>(androidx.lifecycle.Lifecycle):void
        // invoke: androidx.activity.result.ActivityResultRegistry$1.<init>(androidx.activity.result.ActivityResultRegistry, java.lang.String, androidx.activity.result.ActivityResultCallback, androidx.activity.result.contract.ActivityResultContract):void
        // invoke: androidx.activity.result.ActivityResultRegistry$LifecycleContainer.addObserver(androidx.lifecycle.LifecycleEventObserver):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultRegistry$2.<init>(androidx.activity.result.ActivityResultRegistry, java.lang.String, int, androidx.activity.result.contract.ActivityResultContract):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    final unregister(java.lang.String):void {
        // registers=7, insnsUnits=139, instructions=61, tries=0
        // const-string: ": "
        // const-string: "Dropping pending result for request "
        // const-string: "ActivityResultRegistry"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.activity.result.ActivityResultRegistry$LifecycleContainer
        // field-ref: androidx.activity.result.ActivityResultRegistry->mLaunchedKeys:java.util.ArrayList
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToRc:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mRcToKey:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToCallback:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToLifecycleContainers:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToLifecycleContainers:java.util.Map
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultRegistry$LifecycleContainer.clearObservers():void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
}
