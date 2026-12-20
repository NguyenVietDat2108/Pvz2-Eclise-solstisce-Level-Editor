package androidx.fragment.app;
// SourceFile: FragmentLayoutInflaterFactory.java from classes.dex
class FragmentLayoutInflaterFactory$1 implements android.view.View$OnAttachStateChangeListener {
    final androidx.fragment.app.FragmentLayoutInflaterFactory this$0;
    final androidx.fragment.app.FragmentStateManager val$fragmentStateManager;

    <init>(androidx.fragment.app.FragmentLayoutInflaterFactory, androidx.fragment.app.FragmentStateManager):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory$1->this$0:androidx.fragment.app.FragmentLayoutInflaterFactory
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory$1->val$fragmentStateManager:androidx.fragment.app.FragmentStateManager
        // invoke: java.lang.Object.<init>():void
    }
    public onViewAttachedToWindow(android.view.View):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory$1->val$fragmentStateManager:androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory$1->val$fragmentStateManager:androidx.fragment.app.FragmentStateManager
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory$1->this$0:androidx.fragment.app.FragmentLayoutInflaterFactory
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentStateManager.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.fragment.app.SpecialEffectsController.getOrCreateController(android.view.ViewGroup, androidx.fragment.app.FragmentManager):androidx.fragment.app.SpecialEffectsController
        // invoke: androidx.fragment.app.SpecialEffectsController.forceCompleteAllOperations():void
    }
    public onViewDetachedFromWindow(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
