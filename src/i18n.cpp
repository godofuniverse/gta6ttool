// Kerosene - Simplified Chinese UI translations.
#include "kerosene.h"
#include <unordered_map>

namespace util {
std::string translate(const std::string& s) {
    static const std::unordered_map<std::string, std::string> zh = {
        {"Main Menu", "主菜单"}, {"Player", "玩家"}, {"Weapons", "武器"},
        {"Vehicle Spawner", "载具生成器"}, {"Vehicle Options", "载具选项"},
        {"Wardrobe", "服装"}, {"Animations", "动作"}, {"Peds", "行人模型"},
        {"NPC Inspector", "NPC 检查器"}, {"Bodyguards", "保镖"},
        {"Creator & Freecam", "导演工具与自由镜头"}, {"Locations", "地点"},
        {"Teleport & Bookmarks", "传送与书签"}, {"World", "世界"},
        {"Visuals", "视觉效果"}, {"Time & Weather", "时间与天气"},
        {"Mission", "任务"}, {"Menu Settings", "菜单设置"},
        {"Saved Locations", "已保存地点"}, {"Wardrobe (Jason & Lucia)", "服装（杰森与露西亚）"},
        {"Hotkeys", "快捷键"}, {"Diagnostics", "诊断"}, {"About", "关于"},
        {"Position X", "横向位置"}, {"Position Y", "纵向位置"}, {"Menu Width", "菜单宽度"},
        {"Accent Color", "主题强调色"}, {"God Mode", "无敌模式"},
        {"Invisibility", "隐身"}, {"Noclip", "穿墙飞行"}, {"Wanted Level", "通缉等级"},
        {"Infinite Ammo", "无限弹药"}, {"Repair", "修理载具"}, {"Speedometer", "速度表"},
        {"Teleport", "传送"}, {"Search", "搜索"}, {"Nearest", "最近地点"},
        {"Back", "返回"}, {"Select", "选择"}, {"On", "开启"}, {"Off", "关闭"},
        {"None", "无"}, {"Random", "随机"}, {"Default", "默认"},
        {"Enabled", "已启用"}, {"Disabled", "已禁用"}, {"Save", "保存"}, {"Cancel", "取消"}

        {"God mode, invisibility, noclip, first person, wanted level, cash, vitals.", "无敌、隐身、穿墙飞行、第一人称、通缉等级、现金与生命状态。"},
        {"Every weapon by name, loadouts, infinite ammo, explosive rounds and gun modes.", "按名称浏览全部武器，管理武器配置、无限弹药、爆炸弹与射击模式。"},
        {"Every vehicle in the game by category, spawn inside, despawn previous.", "按类别生成游戏内载具，可在车内生成并移除上一次生成的载具。"},
        {"Speedometer, repair, performance, indestructible, paint.", "速度表、修理、性能升级、载具防毁与喷漆。"},
        {"Jason's and Lucia's clothing, hair, tattoos and accessories: what they wear now, and every item in the game.", "杰森与露西亚的服装、发型、纹身和配饰；可管理当前穿着及游戏内全部物品。"},
        {"Every scenario animation in the game (dance, smoke, sit, lean, phone, workout...), on you or nearby peds.", "播放游戏内各种场景动作（跳舞、吸烟、坐下、倚靠、打电话、锻炼等），可应用于自己或附近行人。"},
        {"Spawn any ped beside you, or become one. Story, police, gangs, animals and the rest.", "在身边生成任意行人，或变身为其模型；包含剧情角色、警察、帮派成员和动物等。"},
        {"Director mode: scan, select, marker, and command nearby peds.", "导演模式：扫描、选择、标记并指挥附近行人。"},
        {"Armed guards that follow you, ride with you and fight anyone who comes for you.", "召唤持枪保镖跟随你、与你同乘载具，并攻击敌对目标。"},
        {"Ghost Observer, detached freecam, saved locations.", "幽灵观察、独立自由镜头和已保存地点。"},
        {"Teleport to 1,400+ named places: search, nearest, by region or category, interiors.", "传送至 1400 多个命名地点，可搜索、查找最近地点，或按区域、类别和室内场景筛选。"},
        {"Waypoint, coordinates and your saved spots.", "传送至地图标记、指定坐标或已保存的位置。"},
        {"Freeze traffic and peds, riot mode, clear area, density.", "冻结交通与行人、暴乱模式、清空区域及密度控制。"},
        {"ESP for peds and vehicles, waypoint marker, crosshair, radar, info panel, hide from capture.", "行人与载具透视、导航点标记、准星、雷达、信息面板及录屏隐藏。"},
        {"Slow motion, time-of-day scrubber, weather.", "慢动作、时间调整和天气控制。"},
        {"Force a mission fail.", "强制当前任务失败。"},
        {"Position, colours, hotkeys, clean recording mode, diagnostics.", "调整菜单位置、颜色、快捷键、录制净化模式和诊断选项。"},
        {"Your named X, Y, Z bookmarks.", "你保存的命名坐标书签（X、Y、Z）。"},
        {"Every piece of clothing, hairstyle, tattoo and accessory in the game.", "浏览游戏内全部服装、发型、纹身和配饰。"},
        {"Horizontal position (0 = left edge). Saved automatically.", "菜单水平位置（0 表示屏幕最左侧），自动保存。"},
        {"Vertical position (0 = top edge).", "菜单垂直位置（0 表示屏幕顶部）。"},
        {"Width as a fraction of the screen.", "菜单宽度占屏幕宽度的比例。"},
        {"Neon accent for the selection bar, sliders and gradients. Christmas (Limited) adds a red and green banner, falling snow and a candy-cane title bar.", "用于选中条、滑块和渐变效果的霓虹强调色。“圣诞限定”主题还会添加红绿横幅、飘雪和拐杖糖风格标题栏。"},
        {"Kerosene v%s ready: %s opens the menu (pad: RB + d-pad left)", "Kerosene v%s 已就绪：按 %s 打开菜单（手柄：RB + 方向键左）"},
        {"Kerosene v%s: untested game build %u (made for " KEROSENE_GAME_BUILD_STR ")", "Kerosene v%s：当前游戏版本 %u 尚未测试（目标版本为 " KEROSENE_GAME_BUILD_STR "）"}
    };
    const auto it = zh.find(s);
    return it == zh.end() ? s : it->second;
}
} // namespace util
