package androidx.room;
// SourceFile: MultiInstanceInvalidationClient.java from classes.dex
class MultiInstanceInvalidationClient {
    final android.content.Context mAppContext;
    final androidx.room.IMultiInstanceInvalidationCallback mCallback;
    int mClientId;
    final java.util.concurrent.Executor mExecutor;
    final androidx.room.InvalidationTracker mInvalidationTracker;
    final java.lang.String mName;
    final androidx.room.InvalidationTracker$Observer mObserver;
    final java.lang.Runnable mRemoveObserverRunnable;
    androidx.room.IMultiInstanceInvalidationService mService;
    final android.content.ServiceConnection mServiceConnection;
    final java.lang.Runnable mSetUpRunnable;
    final java.util.concurrent.atomic.AtomicBoolean mStopped;
    private final java.lang.Runnable mTearDownRunnable;

    <init>(android.content.Context, java.lang.String, androidx.room.InvalidationTracker, java.util.concurrent.Executor):void {
        // registers=8, insnsUnits=91, instructions=42, tries=0
        // type-ref: androidx.room.MultiInstanceInvalidationClient$1
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: androidx.room.MultiInstanceInvalidationClient$2
        // type-ref: androidx.room.MultiInstanceInvalidationClient$3
        // type-ref: androidx.room.MultiInstanceInvalidationClient$4
        // type-ref: androidx.room.MultiInstanceInvalidationClient$5
        // type-ref: androidx.room.MultiInstanceInvalidationClient$6
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: android.content.Intent
        // type-ref: androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mCallback:androidx.room.IMultiInstanceInvalidationCallback
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mStopped:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mServiceConnection:android.content.ServiceConnection
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mSetUpRunnable:java.lang.Runnable
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mRemoveObserverRunnable:java.lang.Runnable
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mTearDownRunnable:java.lang.Runnable
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mAppContext:android.content.Context
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mName:java.lang.String
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mInvalidationTracker:androidx.room.InvalidationTracker
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.InvalidationTracker->mTableIdLookup:java.util.HashMap
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mObserver:androidx.room.InvalidationTracker$Observer
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.room.MultiInstanceInvalidationClient$1.<init>(androidx.room.MultiInstanceInvalidationClient):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: androidx.room.MultiInstanceInvalidationClient$2.<init>(androidx.room.MultiInstanceInvalidationClient):void
        // invoke: androidx.room.MultiInstanceInvalidationClient$3.<init>(androidx.room.MultiInstanceInvalidationClient):void
        // invoke: androidx.room.MultiInstanceInvalidationClient$4.<init>(androidx.room.MultiInstanceInvalidationClient):void
        // invoke: androidx.room.MultiInstanceInvalidationClient$5.<init>(androidx.room.MultiInstanceInvalidationClient):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: androidx.room.MultiInstanceInvalidationClient$6.<init>(androidx.room.MultiInstanceInvalidationClient, java.lang.String[]):void
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
    }
    stop():void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mStopped:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mTearDownRunnable:java.lang.Runnable
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
