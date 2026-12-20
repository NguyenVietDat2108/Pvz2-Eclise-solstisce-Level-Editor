package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
public final class AppCompatDelegateImpl$PanelFeatureState {
    int background;
    android.view.View createdPanelView;
    android.view.ViewGroup decorView;
    int featureId;
    android.os.Bundle frozenActionViewState;
    android.os.Bundle frozenMenuState;
    int gravity;
    boolean isHandled;
    boolean isOpen;
    boolean isPrepared;
    androidx.appcompat.view.menu.ListMenuPresenter listMenuPresenter;
    android.content.Context listPresenterContext;
    androidx.appcompat.view.menu.MenuBuilder menu;
    public boolean qwertyMode;
    boolean refreshDecorView;
    boolean refreshMenuContent;
    android.view.View shownPanelView;
    boolean wasLastOpen;
    int windowAnimations;
    int x;
    int y;

    <init>(int):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->refreshDecorView:boolean
        // invoke: java.lang.Object.<init>():void
    }
    applyFrozenState():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->frozenMenuState:android.os.Bundle
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->frozenMenuState:android.os.Bundle
        // invoke: androidx.appcompat.view.menu.MenuBuilder.restorePresenterStates(android.os.Bundle):void
    }
    public clearMenuPresenters():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listMenuPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listMenuPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // invoke: androidx.appcompat.view.menu.MenuBuilder.removeMenuPresenter(androidx.appcompat.view.menu.MenuPresenter):void
    }
    getListMenuView(androidx.appcompat.view.menu.MenuPresenter$Callback):androidx.appcompat.view.menu.MenuView {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // type-ref: androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listMenuPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listPresenterContext:android.content.Context
        // field-ref: androidx.appcompat.R$layout->abc_list_menu_item_layout:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listMenuPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listMenuPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listMenuPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.<init>(android.content.Context, int):void
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter):void
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.getMenuView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView
    }
    public hasPanelItems():boolean {
        // registers=4, insnsUnits=26, instructions=16, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->createdPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listMenuPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.getAdapter():android.widget.ListAdapter
        // invoke: android.widget.ListAdapter.getCount():int
    }
    onRestoreInstanceState(android.os.Parcelable):void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->wasLastOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->menuState:android.os.Bundle
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->frozenMenuState:android.os.Bundle
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->shownPanelView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->decorView:android.view.ViewGroup
    }
    onSaveInstanceState():android.os.Parcelable {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState
        // type-ref: android.os.Bundle
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->isOpen:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->menuState:android.os.Bundle
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState->menuState:android.os.Bundle
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState$SavedState.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.savePresenterStates(android.os.Bundle):void
    }
    setMenu(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listMenuPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listMenuPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // invoke: androidx.appcompat.view.menu.MenuBuilder.removeMenuPresenter(androidx.appcompat.view.menu.MenuPresenter):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter):void
    }
    setStyle(android.content.Context):void {
        // registers=6, insnsUnits=96, instructions=45, tries=0
        // type-ref: android.util.TypedValue
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // field-ref: androidx.appcompat.R$attr->actionBarPopupTheme:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.R$attr->panelMenuListTheme:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.R$style->Theme_AppCompat_CompactMenu:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->listPresenterContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme:int[]
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_panelBackground:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->background:int
        // field-ref: androidx.appcompat.R$styleable->AppCompatTheme_android_windowAnimationStyle:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->windowAnimations:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.newTheme():android.content.res.Resources$Theme
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.setTo(android.content.res.Resources$Theme):void
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.res.Resources$Theme.applyStyle(int, boolean):void
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.res.Resources$Theme.applyStyle(int, boolean):void
        // invoke: android.content.res.Resources$Theme.applyStyle(int, boolean):void
        // invoke: androidx.appcompat.view.ContextThemeWrapper.<init>(android.content.Context, int):void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.setTo(android.content.res.Resources$Theme):void
        // invoke: android.content.Context.obtainStyledAttributes(int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
    }
}
